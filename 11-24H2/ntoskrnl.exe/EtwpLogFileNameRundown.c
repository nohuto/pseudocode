/*
 * XREFs of EtwpLogFileNameRundown
 * Callers:
 *     EtwpEnableDisableSpecialGuids
 * Callees:
 *     EtwpCheckGuidAccess
 *     WmiTraceRundownNotify
 */

__int64 __fastcall EtwpLogFileNameRundown(struct _ETW_SILODRIVERSTATE *a1, int a2)
{
  __int64 result; // rax

  result = EtwpCheckGuidAccess(&FileProvGuid.Data1, 0x80u, 0LL);
  if ( (int)result >= 0 )
  {
    result = WmiTraceRundownNotify((__int64)a1->Silo, a2);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
