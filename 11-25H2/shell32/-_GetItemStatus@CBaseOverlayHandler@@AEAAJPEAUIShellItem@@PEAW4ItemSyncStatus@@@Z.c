/*
 * XREFs of ?_GetItemStatus@CBaseOverlayHandler@@AEAAJPEAUIShellItem@@PEAW4ItemSyncStatus@@@Z @ 0x180344D14
 * Callers:
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x180344950 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW44@PEAPEAG@Z @ 0x1801699F8 (-GetItemSyncStatusInformation@SyncEngineStatusUtils@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@.c)
 *     ?CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z @ 0x1803443A0 (-CreateSyncTransferStatus@SyncEngineStatusUtils@@YAJPEAPEAUISyncTransferStatus@@@Z.c)
 */

__int64 __fastcall CBaseOverlayHandler::_GetItemStatus(
        CBaseOverlayHandler *this,
        struct IShellItem *a2,
        enum ItemSyncStatus *a3)
{
  struct ISyncTransferStatus **v6; // rdx
  int SyncTransferStatus; // ebx
  int v8; // ecx
  struct ISyncTransferStatus **v9; // rdx

  *(_DWORD *)a3 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  if ( *((_QWORD *)this + 8)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8),
        SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus(
                               (CBaseOverlayHandler *)((char *)this + 64),
                               v6),
        SyncTransferStatus >= 0) )
  {
    if ( (SyncTransferStatus = SyncEngineStatusUtils::GetItemSyncStatusInformation(
                                 a2,
                                 *((unsigned __int16 **)this + 8),
                                 *((_DWORD *)this + 4),
                                 a3,
                                 0LL),
          (unsigned int)(SyncTransferStatus + 2147023176) <= 7)
      && (v8 = 207, _bittest(&v8, SyncTransferStatus + 2147023176))
      || SyncTransferStatus == -2147220993
      || SyncTransferStatus == -2147220995
      || (unsigned int)(SyncTransferStatus + 2147418111) <= 0x121
      || SyncTransferStatus == -2146959354 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      SyncTransferStatus = SyncEngineStatusUtils::CreateSyncTransferStatus(
                             (CBaseOverlayHandler *)((char *)this + 64),
                             v9);
      if ( SyncTransferStatus >= 0 )
        SyncTransferStatus = SyncEngineStatusUtils::GetItemSyncStatusInformation(
                               a2,
                               *((unsigned __int16 **)this + 8),
                               *((_DWORD *)this + 4),
                               a3,
                               0LL);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  return (unsigned int)SyncTransferStatus;
}
