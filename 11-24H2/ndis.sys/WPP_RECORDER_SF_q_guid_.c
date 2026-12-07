/*
 * XREFs of WPP_RECORDER_SF_q_guid_
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     KLoaderQueryDispatchTable
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_q_guid_(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        __int64 a7)
{
  __int64 v8; // rdi

  v8 = a7;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, &a6, 8LL, a7, 16LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, 4u, 1u, MessageGuid, a4, &a6, 8LL, v8, 16LL, 0LL);
}
