/*
 * XREFs of RtlControlStackTraceDataBase
 * Callers:
 *     LdrpInitializeProcess
 *     RtlSetProcessDebugInformation
 * Callees:
 *     RtlpInitializeStackTraceDatabase
 */

__int64 __fastcall RtlControlStackTraceDataBase(unsigned int a1, int a2, __int64 a3)
{
  if ( a1 >= 3 )
  {
    return 3221225711LL;
  }
  if ( a1 )
  {
    return 3221225474LL;
  }
  if ( a2 != 24 )
  {
    return 3221225712LL;
  }
  if ( a3 )
  {
    return RtlpInitializeStackTraceDatabase(*(void **)a3, *(_QWORD *)(a3 + 8), *(_QWORD *)(a3 + 16));
  }
  return 3221225713LL;
}
