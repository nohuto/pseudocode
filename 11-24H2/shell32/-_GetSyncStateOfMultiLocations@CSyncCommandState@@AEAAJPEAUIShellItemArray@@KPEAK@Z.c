/*
 * XREFs of ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1802AC468
 * Callers:
 *     ?_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z @ 0x1802AC374 (-_GetSyncState@CSyncCommandState@@AEAAJPEAUIUnknown@@PEAK@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802ADEF0 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncCommandState::_GetSyncStateOfMultiLocations(
        CSyncCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int i; // ebx
  int v9; // [rsp+20h] [rbp-20h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v10; // [rsp+24h] [rbp-1Ch] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v11; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v12; // [rsp+30h] [rbp-10h] BYREF

  for ( i = 0; i < a3; ++i )
  {
    v12 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
           a2,
           i,
           &v12) >= 0 )
    {
      v10 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
      v11 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
      v9 = 0;
      if ( (int)_QueryConnectionAndDisplayStateFromItem(v12, &v10, &v11, &v9) >= 0 )
      {
        if ( v9 )
        {
          if ( v10 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
          {
            if ( v11 != OFFLINEFILES_OFFLINE_REASON_CONNECTION_ERROR )
              goto LABEL_8;
          }
          else if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
          {
LABEL_8:
            *a4 = 0;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
            return 0LL;
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  }
  return 0LL;
}
