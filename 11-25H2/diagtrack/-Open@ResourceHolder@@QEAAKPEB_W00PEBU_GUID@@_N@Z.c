/*
 * XREFs of ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x1801209AC
 * Callers:
 *     ?Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z @ 0x18012077C (-Open@PublisherManifestResource@@QEAAKPEB_WPEBU_GUID@@_N2@Z.c)
 * Callees:
 *     ?LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z @ 0x180120AE4 (-LoadAndValidateGlobalResource@ResourceHolder@@QEAAKPEB_W00_N@Z.c)
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x180120C9C (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 *     ?Close@ResourceHolder@@QEAAXXZ @ 0x180120D9C (-Close@ResourceHolder@@QEAAXXZ.c)
 */

unsigned int __fastcall ResourceHolder::Open(
        const struct ProviderWrapper **this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const struct _GUID *a5)
{
  unsigned int result; // eax
  unsigned __int64 v7; // rax
  unsigned int i; // ecx
  const struct ProviderWrapper *v9; // r11
  bool v10; // zf
  __int64 v11; // r10
  __int64 v12; // rdx
  unsigned int v13; // edi
  unsigned __int64 v14; // r8
  bool v15; // [rsp+20h] [rbp-28h]

  result = ResourceHolder::LoadAndValidateGlobalResource((ResourceHolder *)this, a2, a3, a4, v15);
  if ( !result )
  {
    v14 = (unsigned __int64)*this + *((unsigned int *)this + 6);
    if ( v14 < (unsigned __int64)*this )
      goto LABEL_23;
    v7 = (unsigned __int64)*this + 16;
    for ( i = 0; ; ++i )
    {
      v9 = this[1];
      v10 = i == *((_DWORD *)v9 + 3);
      if ( i >= *((_DWORD *)v9 + 3) )
        break;
      if ( v7 <= (unsigned __int64)*this )
        goto LABEL_23;
      if ( v7 >= v14 )
        goto LABEL_23;
      if ( v7 + 20 < v7 )
        goto LABEL_23;
      if ( v7 + 20 > v14 )
        goto LABEL_23;
      v11 = *(unsigned int *)(v7 + 16);
      if ( (int)v11 + 16 < (unsigned int)v11 || (unsigned int)(v11 + 16) > *((_DWORD *)this + 6) )
        goto LABEL_23;
      v12 = *(_QWORD *)v7 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)v7 == *(_QWORD *)&a5->Data1 )
        v12 = *(_QWORD *)(v7 + 8) - *(_QWORD *)a5->Data4;
      if ( !v12 )
      {
        this[2] = (const struct ProviderWrapper *)((char *)*this + v11);
        v10 = i == *((_DWORD *)v9 + 3);
        break;
      }
      v7 += 20LL;
    }
    if ( v10 )
    {
LABEL_23:
      ResourceHolder::Close((ResourceHolder *)this);
      return 13;
    }
    else
    {
      v13 = ResourceHolder::ValidateProviderEntry((ResourceHolder *)this, this[2], v14);
      if ( v13 )
        ResourceHolder::Close((ResourceHolder *)this);
      return v13;
    }
  }
  return result;
}
