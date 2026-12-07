/*
 * XREFs of _lambda_18de47f5008d7628aefe0bcb3f8d210a_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 * Callees:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_18de47f5008d7628aefe0bcb3f8d210a_::operator()(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int MaxSessionCount; // ebx
  __int64 v7; // rcx
  unsigned int v9; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v11; // rsi

  if ( a2 == a3 )
  {
    v5 = 0;
    if ( PsGetCurrentProcessWin32Process(a1)
      || (MaxSessionCount = W32GetMaxSessionCount(), (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount)
      && W32GetSessionState(v7) )
    {
      InputCoreProviderCallbackWorker(v4, v3);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
    return v5;
  }
  else
  {
    v9 = -1073741811;
    ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a2, 1198682965LL, 0LL);
    v11 = ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v9 = W32AttachToProcessAndExecute__lambda_a70196c1be52c1f14bc2c501e0d73881_(ReferencedSessionProcessWithTag);
      ObfDereferenceObjectWithTag(v11, 'GrsU');
    }
    return v9;
  }
}
