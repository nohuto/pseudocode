/*
 * XREFs of _RemoveAllChildren @ 0x18027A068
 * Callers:
 *     ?SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@@@Z @ 0x1800A9D20 (-SetTemplateText@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@IPEAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall RemoveAllChildren(__int64 *a1)
{
  __int64 v1; // rax
  __int64 result; // rax
  __int64 v4; // rax
  int (__fastcall *v5)(__int64 *, __int64 *); // rbx
  unsigned int v6; // esi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, __int64 *); // rdi
  void (__fastcall *v9)(__int64 *, __int64, __int64 *); // rbx
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  char v11; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+38h] BYREF
  __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  __int64 v14; // [rsp+78h] [rbp+48h] BYREF

  v1 = *a1;
  v11 = 0;
  result = (*(__int64 (__fastcall **)(__int64 *, char *))(v1 + 136))(a1, &v11);
  if ( (int)result >= 0 && v11 )
  {
    v4 = *a1;
    v13 = 0LL;
    v5 = *(int (__fastcall **)(__int64 *, __int64 *))(v4 + 88);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    if ( v5(a1, &v13) >= 0 )
    {
      v12 = 0;
      if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 48LL))(v13, &v12) >= 0 )
      {
        v14 = 0LL;
        v6 = 0;
        for ( v10[0] = 0LL; v6 < v12; ++v6 )
        {
          v7 = v13;
          v8 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v13 + 56LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
          if ( v8(v7, v6, &v14) >= 0 )
          {
            v9 = *(void (__fastcall **)(__int64 *, __int64, __int64 *))(*a1 + 168);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
            v9(a1, v14, v10);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
      }
    }
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  }
  return result;
}
