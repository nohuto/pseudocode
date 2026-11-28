/*
 * XREFs of ?IsBufferAllowedOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K0@Z @ 0x1801770F0
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180117970 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800293C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801771B4 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1801774E8 (-IsCostDeferredDataOldEnoughToGoOverCosted@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_N_K@.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::IsBufferAllowedOverCosted(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  char v5; // bl
  bool IsCostDeferredDataOldEnoughToGoOverCosted; // si
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  bool CanUpload; // di
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  bool v15; // [rsp+40h] [rbp+8h] BYREF
  bool v16; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_BYTE *)this == 2 )
    return 1;
  v5 = 1;
  if ( *(_BYTE *)this != 1 )
    return 0;
  IsCostDeferredDataOldEnoughToGoOverCosted = Microsoft::Diagnostics::AsimovUploadWorkItem::IsCostDeferredDataOldEnoughToGoOverCosted(
                                                this,
                                                a2);
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v7,
                        v8,
                        v9);
  CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
                *((Microsoft::Diagnostics::BandwidthMonitor **)AsimovUploadQueue + 57),
                a3);
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x400001000LL) )
  {
    v15 = CanUpload;
    v16 = IsCostDeferredDataOldEnoughToGoOverCosted;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v12,
      (__int64)&unk_18040774D,
      v13,
      v14,
      (__int64)&v16,
      (__int64)&v15);
  }
  if ( !IsCostDeferredDataOldEnoughToGoOverCosted || !CanUpload )
    return 0;
  return v5;
}
