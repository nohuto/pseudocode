/*
 * XREFs of ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18002B14C
 * Callers:
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180120460 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A44D4 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E7230 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003AF4 (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18002A574 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18002AD54 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003C014 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 */

void *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int8 v4; // di
  char *v5; // rsi
  char v6; // bl
  int v7; // edx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  void *result; // rax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int16 v11; // [rsp+68h] [rbp+10h]
  __int16 v12; // [rsp+70h] [rbp+18h]
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v11 = a2;
  v10 = a1;
  v4 = a2;
  v5 = (char *)&unk_1803B94FC;
  do
  {
    v6 = *v5;
    if ( !HIBYTE(v11) || v6 == v4 )
    {
      LOBYTE(a2) = *v5;
      if ( !Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(a1, a2, a3, a4)
        || (v12 = 0, LOBYTE(a3) = v6, Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(a1, 0LL, a3, a4)) )
      {
        if ( HIBYTE(v11) )
          v7 = v4;
        else
          v7 = -1;
        if ( (unsigned int)dword_1804793B8 > 4
          && (qword_1804793C8 & 0x1000) != 0
          && (qword_1804793D0 & 0x1000) == qword_1804793D0 )
        {
          v13 = v7;
          LOBYTE(v10) = v6;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            a1,
            (__int64)&unk_180406333,
            a3,
            (__int64)a4,
            (__int64)&v10,
            (__int64)&v13);
        }
        SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::SystemStateManager::SetTimer(SystemStateManager);
      }
    }
    ++v5;
    result = &unk_1803B94FF;
  }
  while ( v5 != (char *)&unk_1803B94FF );
  return result;
}
