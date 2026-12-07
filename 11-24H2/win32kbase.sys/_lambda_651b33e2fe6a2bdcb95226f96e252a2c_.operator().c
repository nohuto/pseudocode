/*
 * XREFs of _lambda_651b33e2fe6a2bdcb95226f96e252a2c_::operator()
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 *     W32AttachToProcessAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_651b33e2fe6a2bdcb95226f96e252a2c_::operator()(__int64 a1, unsigned int a2, int a3)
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
      v9 = W32AttachToProcessAndExecute__lambda_3e0ebc1fc332c6042372d4f23ce10571_(ReferencedSessionProcessWithTag);
      ObfDereferenceObjectWithTag(v11, 'GrsU');
    }
    return v9;
  }
}
