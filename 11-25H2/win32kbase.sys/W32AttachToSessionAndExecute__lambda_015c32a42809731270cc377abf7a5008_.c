/*
 * XREFs of W32AttachToSessionAndExecute__lambda_015c32a42809731270cc377abf7a5008___
 * Callers:
 *     ?RIMOnTTMDeviceSetInputMode@@YAJ_KW4_WIN32K_INPUT_MODE@@@Z
 * Callees:
 *     _lambda_015c32a42809731270cc377abf7a5008_::operator()
 *     W32AttachToProcessAndExecute__lambda_015c32a42809731270cc377abf7a5008___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall W32AttachToSessionAndExecute__lambda_015c32a42809731270cc377abf7a5008_(unsigned int a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned int MaxSessionCount; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v11; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v13; // rsi

  if ( a1 == (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    if ( PsGetCurrentProcessWin32Process(v4) )
    {
      return lambda_015c32a42809731270cc377abf7a5008_::operator()(a2);
    }
    MaxSessionCount = W32GetMaxSessionCount();
    if ( (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount && W32GetSessionState(v7, v6, v8, v9) )
    {
      return lambda_015c32a42809731270cc377abf7a5008_::operator()(a2);
    }
    else
    {
      return 3221225485LL;
    }
  }
  else
  {
    v11 = -1073741811;
    ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a1, 1198682965LL, 0LL);
    v13 = ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v11 = W32AttachToProcessAndExecute__lambda_015c32a42809731270cc377abf7a5008_(ReferencedSessionProcessWithTag, a2);
      ObfDereferenceObjectWithTag(v13, 'GrsU');
    }
    return v11;
  }
}
