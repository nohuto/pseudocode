/*
 * XREFs of ?GetSyncTransferStatusFromIndexer@SyncEngineStatusUtils@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x18033D0AC
 * Callers:
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1800F8A60 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x18033CE10 (-CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SyncEngineStatusUtils::GetSyncTransferStatusFromIndexer(
        SyncEngineStatusUtils *this,
        const unsigned __int16 *a2,
        struct ISyncTransferStatus *a3,
        enum SYNC_TRANSFER_STATUS *a4)
{
  const unsigned __int16 *v6; // r10
  struct ISyncTransferStatus **v8; // rdx
  int SyncTransferStatus; // ebx
  int v11; // [rsp+50h] [rbp-30h] BYREF
  const unsigned __int16 *v12; // [rsp+58h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  __int64 v15; // [rsp+70h] [rbp-10h] BYREF

  v6 = a2;
  *(_DWORD *)a3 = 0;
  *a4 = STS_NONE;
  v12 = 0LL;
  if ( a2
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12),
        SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus((SyncEngineStatusUtils *)&v12, v8),
        v6 = v12,
        SyncTransferStatus >= 0) )
  {
    v15 = 0LL;
    v14 = 0LL;
    v13 = 0LL;
    v11 = 0;
    SyncTransferStatus = (*(__int64 (__fastcall **)(const unsigned __int16 *, SyncEngineStatusUtils *, int *, __int64 *, __int64 *, __int64 *, enum SYNC_TRANSFER_STATUS *, _QWORD))(*(_QWORD *)v6 + 56LL))(
                           v6,
                           this,
                           &v11,
                           &v15,
                           &v14,
                           &v13,
                           a4,
                           0LL);
    if ( SyncTransferStatus >= 0 )
      *(_DWORD *)a3 = v11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)SyncTransferStatus;
}
