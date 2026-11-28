/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180524448
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1805250E0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800C3F14 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180182C88 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x1802B0EA8 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1805249D0 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x180524B74 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(CSaveLocationsTask *this, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rcx
  __int64 v5; // rcx
  int Related; // ebx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  CSaveLocationsTask *v11; // rcx
  int v12; // eax
  int v13; // r8d
  struct IShellLibraryPriv *v15; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v17; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+54h] [rbp-1Ch] BYREF
  void *v21[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_LibraryManagementDialog_SaveChanges_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  ppv = 0LL;
  Related = SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v19 = 0;
    v20 = 0;
    v17 = 0LL;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v17);
    if ( Related < 0 )
      goto LABEL_36;
    v15 = 0LL;
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v17)(
                v17,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v15);
    if ( Related >= 0 )
    {
      if ( (*((_BYTE *)this + 56) & 0x10) == 0
        || (Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v15 + 96LL))(v15), Related >= 0) )
      {
        Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v15 + 32LL))(v15, &v19);
        if ( Related >= 0 )
        {
          if ( (*((_BYTE *)this + 56) & 2) == 0
            || (Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 112LL))(v17, (char *)this + 76),
                Related >= 0) )
          {
            if ( (*((_BYTE *)this + 56) & 4) == 0
              || (Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v17 + 96LL))(
                              v17,
                              1LL,
                              *((_DWORD *)this + 18) != 0),
                  Related >= 0) )
            {
              if ( (*((_BYTE *)this + 56) & 8) == 0 )
                goto LABEL_42;
              v21[0] = 0LL;
              Related = GetRelatedItem<IIdentityName>(
                          (__int64)ppv,
                          0LL,
                          v8,
                          (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          v21);
              if ( Related >= 0 )
              {
                pv = 0LL;
                Related = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)v21[0] + 40LL))(
                            v21[0],
                            2147844096LL,
                            &pv);
                if ( Related >= 0 )
                {
                  Related = CSaveLocationsTask::_UpdateLibraryIcon(this, v15, (const unsigned __int16 *)pv);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
                if ( Related >= 0 )
                {
LABEL_42:
                  if ( (*((_BYTE *)this + 56) & 1) == 0 )
                    goto LABEL_24;
                  v21[0] = 0LL;
                  Related = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 6, v21);
                  if ( Related >= 0 )
                  {
                    v9 = *((unsigned int *)this + 17);
                    v10 = *((unsigned int *)this + 16);
                    LODWORD(pv) = 0;
                    Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, void *, __int64, __int64, LPVOID *))(*(_QWORD *)v15 + 88LL))(
                                v15,
                                v21[0],
                                v10,
                                v9,
                                &pv);
                    if ( Related >= 0 )
                    {
                      (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v15 + 32LL))(v15, &v20);
                      if ( (_DWORD)pv )
                        WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
                    if ( Related >= 0 )
LABEL_24:
                      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, _QWORD))(*(_QWORD *)v15 + 104LL))(
                                  v15,
                                  *((_QWORD *)this + 1));
                  }
                }
              }
            }
          }
        }
      }
      (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( Related < 0 )
      goto LABEL_36;
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( v19 || !v20 )
    {
      v12 = *((_DWORD *)this + 14);
      if ( (v12 & 0x10) == 0 )
      {
        v13 = 0;
        goto LABEL_33;
      }
    }
    else
    {
      v12 = *((_DWORD *)this + 14);
    }
    v13 = 1;
LABEL_33:
    if ( (v12 & 2) != 0 || v13 )
      CSaveLocationsTask::_RefreshTopView(v11, (struct IShellItem *)ppv, v13);
LABEL_36:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &Shell32_LibraryManagementDialog_SaveChanges_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return (unsigned int)Related;
}
