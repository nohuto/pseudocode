/*
 * XREFs of ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x18001F3EC
 * Callers:
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801597E0 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18015CFDC (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D6FD0 (-StartTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800035EC (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18001F608 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18001F6B4 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003A154 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 */

void *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // di
  char *v3; // rsi
  __int16 v4; // bp
  char v5; // bl
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  void *result; // rax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  __int16 v12; // [rsp+70h] [rbp+18h]
  int v13; // [rsp+78h] [rbp+20h] BYREF

  v11 = a1;
  v2 = a2;
  v3 = (char *)&unk_1803AAE7C;
  v4 = BYTE1(a2);
  do
  {
    v5 = *v3;
    if ( !(_BYTE)v4 || v5 == v2 )
    {
      LOBYTE(a2) = *v3;
      if ( !(unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::AreAllPreCompressBuffersEmpty(a1, a2)
        || (v12 = 0,
            LOBYTE(v6) = v5,
            (unsigned __int8)Microsoft::Diagnostics::AsimovUploadQueue::HasAnyPersistedData(a1, 0LL, v6)) )
      {
        if ( (_BYTE)v4 )
          v8 = v2;
        else
          v8 = -1;
        if ( (unsigned int)dword_180466348 > 4
          && (qword_180466358 & 0x1000) != 0
          && (qword_180466360 & 0x1000) == qword_180466360 )
        {
          v13 = v8;
          LOBYTE(v11) = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            a1,
            (__int64)&unk_1803F7C73,
            v6,
            v7,
            (__int64)&v11,
            (__int64)&v13);
        }
        SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
        Microsoft::Diagnostics::SystemStateManager::SetTimer(SystemStateManager);
      }
    }
    ++v3;
    result = &unk_1803AAE7F;
  }
  while ( v3 != (char *)&unk_1803AAE7F );
  return result;
}
