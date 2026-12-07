/*
 * XREFs of _lambda_69228823fbc65be232edc551363dbcf2_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 * Callees:
 *     _lambda_32f3cb84696a90cec3124b3263005914_::operator()
 *     W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_69228823fbc65be232edc551363dbcf2_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  unsigned int MaxSessionCount; // ebx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v9; // rsi

  if ( a2 == a3 )
  {
    if ( PsGetCurrentProcessWin32Process(a1) )
    {
      return (unsigned int)lambda_32f3cb84696a90cec3124b3263005914_::operator()(a4);
    }
    MaxSessionCount = W32GetMaxSessionCount();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount && W32GetSessionState(v6) )
    {
      return (unsigned int)lambda_32f3cb84696a90cec3124b3263005914_::operator()(a4);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v7 = -1073741811;
    ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a2, 1198682965LL, 0LL);
    v9 = ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v7 = W32AttachToProcessAndExecute__lambda_32f3cb84696a90cec3124b3263005914_(ReferencedSessionProcessWithTag, a4);
      ObfDereferenceObjectWithTag(v9, 'GrsU');
    }
  }
  return v7;
}
