/*
 * XREFs of TcglibpReinitRequestResources
 * Callers:
 *     TcglibpCallMethod
 *     TcglibpOpenSession
 *     TcglibpTransaction
 * Callees:
 *     TcglibEalReuseCommand
 *     WPP_SF_
 */

__int64 __fastcall TcglibpReinitRequestResources(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 && a3 )
  {
    result = TcglibEalReuseCommand(a1, a2);
    if ( (int)result >= 0 )
    {
      return TcglibEalReuseCommand(a1, a3);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_26031245b0af395f80dcd19d8421604d_Traceguids);
    }
    return 3221225485LL;
  }
  return result;
}
