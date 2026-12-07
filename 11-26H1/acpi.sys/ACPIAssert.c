/*
 * XREFs of ACPIAssert
 * Callers:
 *     ACPILoadTableCheckSum
 *     ACPIProcessHardwareInformation
 * Callees:
 *     WPP_RECORDER_SF_LLss
 */

int __fastcall ACPIAssert(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  int v6; // [rsp+20h] [rbp-38h]

  if ( !a1 )
  {
    v4 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v4) = WPP_RECORDER_SF_LLss(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, v6);
    }
  }
  return (int)v4;
}
