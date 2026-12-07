/*
 * XREFs of WPP_RECORDER_SF_q_guid_d
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisWdfOpenConfigurationKey
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_q_guid_d(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        ...)
{
  __int64 v5; // r14
  unsigned __int64 v8; // rdi
  unsigned __int16 v11; // r8
  ULONG v12; // eax
  __int64 v14; // [rsp+A8h] [rbp+30h] BYREF
  va_list va; // [rsp+A8h] [rbp+30h]
  __int64 v16; // [rsp+B0h] [rbp+38h]
  va_list va1; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v5 = v16;
  v8 = (unsigned __int64)a3 >> 16;
  v11 = a3 - 1;
  v12 = WPP_GLOBAL_Control[v8].Flags[v11 >> 5];
  if ( _bittest((const int *)&v12, v11 & 0x1F) && WPP_GLOBAL_Control[v8].Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 8LL, v16, 16LL, va1, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 8LL, v5, 16LL, va1, 4LL, 0LL);
}
