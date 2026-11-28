/*
 * XREFs of ?GetIconLocation@CExtractConstIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180194100
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Pidl_Set @ 0x18008FF50 (Pidl_Set.c)
 *     IPropertyStore_GetString @ 0x1800AFE64 (IPropertyStore_GetString.c)
 *     ?_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z @ 0x1801943EC (-_CopyIconLocation@CExtractConstIcon@@AEAAJPEAGIHPEAHPEAI@Z.c)
 *     ?_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z @ 0x180537034 (-_TryGetIconPathWithStreamName@CExtractConstIcon@@AEAAJPEAUIShellItem2@@PEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtractConstIcon::GetIconLocation(
        CExtractConstIcon *this,
        char a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  int *v10; // r14
  unsigned int *v11; // r15
  signed int v12; // ebx
  const ITEMIDLIST *v13; // rcx
  int v14; // ebx
  int String; // ebx
  WCHAR *v16; // r10
  bool v17; // sf
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-8h]
  unsigned __int16 *v23; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v24; // [rsp+B8h] [rbp+58h]

  v24 = a4;
  v6 = a4;
  if ( a3 )
  {
    v10 = a5;
    if ( a5 )
    {
      v11 = a6;
      if ( a6 )
      {
        lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 1120);
        EnterCriticalSection((LPCRITICAL_SECTION)this + 28);
        if ( (a2 & 0x40) != 0 )
        {
          v12 = CExtractConstIcon::_CopyIconLocation(this, a3, v6, 1, v10, v11);
LABEL_24:
          LeaveCriticalSection(lpCriticalSection);
          return (unsigned int)v12;
        }
        v13 = (const ITEMIDLIST *)*((_QWORD *)this + 138);
        if ( !v13 )
          goto LABEL_22;
        ppv = 0LL;
        if ( SHCreateItemFromIDList(v13, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv) < 0 )
          goto LABEL_20;
        v19 = 0LL;
        v14 = a2 & 0x20;
        LODWORD(v23) = v14;
        if ( (*(int (__fastcall **)(void *, const struct _tagpropertykey *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
               ppv,
               &PKEY_IconPath,
               1LL,
               v14 != 0 ? 8 : 0,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v19) >= 0 )
        {
          pv = 0LL;
          String = IPropertyStore_GetString(v19, (__int64)&PKEY_IconPath, (PWSTR *)&pv);
          if ( String >= 0 )
          {
            String = StringCchCopyW((char *)this + 572, 260LL, (char *)pv);
            if ( String >= 0 )
            {
              *((_DWORD *)this + 274) = PathParseIconLocationW(v16);
              Pidl_Set((volatile __int64 *)this + 138, 0LL);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          if ( String >= 0 )
          {
LABEL_19:
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            v17 = String < 0;
            v6 = v24;
            if ( v17 )
            {
LABEL_20:
              v12 = CExtractConstIcon::_CopyIconLocation(this, a3, v6, 1, v10, v11);
              if ( v12 >= 0 )
                v12 = (a2 & 0x20) != 0 ? 0x8000000A : 0;
              goto LABEL_24;
            }
LABEL_22:
            *v10 = 0;
            *v11 = 0;
            *a3 = 0;
            v12 = StringCchCopyW((char *)a3, v6, (char *)this + 572);
            if ( v12 >= 0 )
            {
              *v10 = *((_DWORD *)this + 274);
              *v11 = 2;
            }
            goto LABEL_24;
          }
          v14 = (int)v23;
        }
        String = (*(__int64 (__fastcall **)(void *, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
                   ppv,
                   &PKEY_IconSecondaryStreamName,
                   1LL,
                   v14 != 0 ? 8 : 0,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v19);
        if ( String >= 0 )
        {
          v23 = 0LL;
          String = IPropertyStore_GetString(v19, (__int64)&PKEY_IconSecondaryStreamName, &v23);
          if ( String >= 0 )
          {
            String = CExtractConstIcon::_TryGetIconPathWithStreamName(this, (struct IShellItem2 *)ppv, v23);
            CoTaskMemFree(v23);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_19;
      }
    }
  }
  return 2147942487LL;
}
