/*
 * XREFs of ?DeferNotifyDelegateCapture@@YAHPEAUtagTHREADINPUTPOINTERLIST@@GKPEAUtagWND@@@Z
 * Callers:
 *     _DelegateCapturePointers
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 */

__int64 __fastcall DeferNotifyDelegateCapture(struct _LIST_ENTRY *a1, unsigned __int16 a2, int a3, struct tagWND *a4)
{
  __int64 v7; // rcx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rbx
  __int64 UserSessionState; // rax
  __int64 v10; // rcx
  __int64 result; // rax
  struct tagWND *v12; // rax
  __int64 v13; // rax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  ThreadPointerData = FindThreadPointerData(a1, a2);
  if ( !ThreadPointerData )
  {
    return 0LL;
  }
  v14 = 0LL;
  UserSessionState = W32GetUserSessionState(v7);
  CTouchProcessor::GetPointerCapture(
    *(_QWORD *)(UserSessionState + 3256),
    *((_QWORD *)ThreadPointerData + 3),
    0LL,
    (__int64)&v14,
    0LL);
  if ( !v14 )
  {
    return 0LL;
  }
  v12 = *(struct tagWND **)(v14 + 80);
  if ( !v12 )
  {
    return 0LL;
  }
  if ( v12 != a4 )
  {
    return 0LL;
  }
  v13 = W32GetUserSessionState(v10);
  if ( a3 != (unsigned int)CTouchProcessor::GetPointerDownFrame(
                             *(_QWORD *)(v13 + 3256),
                             *((_QWORD *)ThreadPointerData + 3)) )
  {
    return 0LL;
  }
  *((_DWORD *)ThreadPointerData + 12) |= 4u;
  result = 1LL;
  HIDWORD(a1[2].Flink) = 1;
  return result;
}
