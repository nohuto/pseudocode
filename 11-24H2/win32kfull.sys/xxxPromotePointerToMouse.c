/*
 * XREFs of xxxPromotePointerToMouse
 * Callers:
 *     ?xxxCheckForMoveSizeTouchCapture@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@@Z
 *     NtUserConvertPrimaryPointerToMouseDrag
 *     NtUserPromotePointer
 *     xxxDefPointerProc
 * Callees:
 *     ?FindThreadPointerData@@YAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall xxxPromotePointerToMouse(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned __int16 v3; // bx
  struct tagTHREADINFO *v4; // rax
  struct _LIST_ENTRY *v5; // rcx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 UserSessionState; // rax

  v2 = a2;
  v3 = a1;
  v4 = PtiCurrent(a1, a2);
  v5 = (struct _LIST_ENTRY *)((char *)v4 + 1224);
  ThreadPointerData = (struct tagTHREADPOINTERDATA *)*((_QWORD *)v4 + 156);
  if ( ThreadPointerData )
  {
    if ( *((_WORD *)ThreadPointerData + 8) != v3 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData(v5, v3);
    if ( !ThreadPointerData )
    {
      goto LABEL_7;
    }
  }
  v7 = *((unsigned int *)ThreadPointerData + 12);
  if ( (v7 & 8) == 0 )
  {
    v8 = *((_QWORD *)ThreadPointerData + 3);
    if ( v8 )
    {
      UserSessionState = W32GetUserSessionState(v7);
      return CTouchProcessor::PromotePointerDataToMouse(*(_QWORD *)(UserSessionState + 3256), v8, v2);
    }
  }
LABEL_7:
  UserSetLastError(87);
  return 0LL;
}
