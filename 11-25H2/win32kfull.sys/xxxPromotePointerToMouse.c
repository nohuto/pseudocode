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

__int64 __fastcall xxxPromotePointerToMouse(unsigned __int16 a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  struct _LIST_ENTRY *v6; // rcx
  struct tagTHREADPOINTERDATA *ThreadPointerData; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 UserSessionState; // rax

  v4 = PtiCurrent();
  v6 = (struct _LIST_ENTRY *)((char *)v4 + 1224);
  ThreadPointerData = (struct tagTHREADPOINTERDATA *)*((_QWORD *)v4 + 156);
  if ( ThreadPointerData )
  {
    if ( *((_WORD *)ThreadPointerData + 8) != a1 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    ThreadPointerData = FindThreadPointerData(v6, a1);
    if ( !ThreadPointerData )
    {
      goto LABEL_7;
    }
  }
  v8 = *((unsigned int *)ThreadPointerData + 12);
  if ( (v8 & 8) == 0 )
  {
    v9 = *((_QWORD *)ThreadPointerData + 3);
    if ( v9 )
    {
      UserSessionState = W32GetUserSessionState(v8, v5);
      return CTouchProcessor::PromotePointerDataToMouse(*(_QWORD *)(UserSessionState + 3256), v9, a2);
    }
  }
LABEL_7:
  UserSetLastError(87);
  return 0LL;
}
