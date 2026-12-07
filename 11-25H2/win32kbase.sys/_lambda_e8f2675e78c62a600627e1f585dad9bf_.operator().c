/*
 * XREFs of _lambda_e8f2675e78c62a600627e1f585dad9bf_::operator()
 * Callers:
 *     W32AttachToEverySessionAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 * Callees:
 *     ?W32kEtwEnableCallbackWorker@@YAXPEBU_GUID@@K_K@Z
 *     W32AttachToProcessAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3___
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall lambda_e8f2675e78c62a600627e1f585dad9bf_::operator()(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  unsigned int v5; // edi
  unsigned int MaxSessionCount; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v12; // ebx
  _KPROCESS *ReferencedSessionProcessWithTag; // rax
  _KPROCESS *v14; // rbp

  if ( a2 == a3 )
  {
    v5 = 0;
    if ( PsGetCurrentProcessWin32Process(a1)
      || (MaxSessionCount = W32GetMaxSessionCount(), (unsigned int)W32GetCurrentWin32kSessionId() < MaxSessionCount)
      && W32GetSessionState(v8, v7, v9, v10) )
    {
      W32kEtwEnableCallbackWorker(*(const struct _GUID **)a4, *(_DWORD *)(a4 + 8), *(_QWORD *)(a4 + 16));
    }
    else
    {
      return (unsigned int)-1073741811;
    }
    return v5;
  }
  else
  {
    v12 = -1073741811;
    ReferencedSessionProcessWithTag = (_KPROCESS *)W32GetReferencedSessionProcessWithTag(a2, 1198682965LL, 0LL);
    v14 = ReferencedSessionProcessWithTag;
    if ( ReferencedSessionProcessWithTag )
    {
      v12 = W32AttachToProcessAndExecute__lambda_1ec3db9e1c0c24427195f10038c8b4c3_(ReferencedSessionProcessWithTag, a4);
      ObfDereferenceObjectWithTag(v14, 'GrsU');
    }
    return v12;
  }
}
