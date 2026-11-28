/*
 * XREFs of ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1802AC374
 * Callers:
 *     ?GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A5210 (-GetState@CSyncCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z @ 0x1802A3A28 (-GetContainedLocationsFromSite@@YAJPEAUIUnknown@@PEAPEAUIShellItemArray@@@Z.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1802AC468 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802ADCE8 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncCommandState::_GetSyncState(CSyncCommandState *this, struct IUnknown *a2, unsigned int *a3)
{
  int ContainedLocationsFromSite; // ebx
  CSyncCommandState *v6; // rcx
  unsigned int v8; // [rsp+30h] [rbp-20h] BYREF
  int v9; // [rsp+34h] [rbp-1Ch] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v10; // [rsp+38h] [rbp-18h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v11; // [rsp+3Ch] [rbp-14h] BYREF
  struct IShellItemArray *v12; // [rsp+40h] [rbp-10h] BYREF

  v12 = 0LL;
  ContainedLocationsFromSite = GetContainedLocationsFromSite(a2, &v12);
  if ( ContainedLocationsFromSite >= 0 )
  {
    v8 = 0;
    ContainedLocationsFromSite = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))v12->lpVtbl->GetCount)(
                                   v12,
                                   &v8);
    if ( ContainedLocationsFromSite >= 0 )
    {
      if ( v8 <= 1 )
      {
        if ( v8 == 1 )
        {
          v10 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
          v11 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
          v9 = 0;
          ContainedLocationsFromSite = _QueryConnectionAndDisplayState(a2, v12, &v10, &v11, &v9);
          if ( ContainedLocationsFromSite >= 0
            && v9
            && (((v10 - 2) & 0xFFFFFFFD) == 0
             || v10 == OFFLINEFILES_CONNECT_STATE_OFFLINE && v11 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR) )
          {
            *a3 = 0;
          }
        }
      }
      else
      {
        ContainedLocationsFromSite = CSyncCommandState::_GetSyncStateOfMultiLocations(v6, v12, v8, a3);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return (unsigned int)ContainedLocationsFromSite;
}
