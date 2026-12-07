/*
 * XREFs of WPP_RECORDER_SF__guid_d
 * Callers:
 *     ?ndisIfWriteBackPersistedInterface@@YAJPEAU_NDIS_IF_BLOCK@@@Z
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?RegisterModule@KLoader@@QEAAJPEAU_DRIVER_OBJECT@@PEBU_UNICODE_STRING@@PEAXPEBU_KLOADER_MODULE_CHARACTERISTICS@@@Z
 *     ndisLWMBuildConfigurationKeyPath
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_d(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        __int64 a6,
        ...)
{
  unsigned __int64 v8; // rdi
  unsigned __int16 v11; // r8
  ULONG v12; // eax
  va_list va; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va, a6);
  v8 = (unsigned __int64)a3 >> 16;
  v11 = a3 - 1;
  v12 = WPP_GLOBAL_Control[v8].Flags[v11 >> 5];
  if ( _bittest((const int *)&v12, v11 & 0x1F) && WPP_GLOBAL_Control[v8].Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, a6, 16LL, va, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, a6, 16LL, va, 4LL, 0LL);
}
