/*
 * XREFs of ?xxxCallNextHookEx@@YA_JH_K_J@Z
 * Callers:
 *     ?NtUserfnHkINLPCBTACTIVATESTRUCT@@YA_JK_KPEAUtagCBTACTIVATESTRUCT@@@Z
 *     ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KREAUtagCBT_CREATEWNDW@@H@Z
 *     ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 *     ?NtUserfnHkINLPKBDLLHOOKSTRUCT@@YA_JK_KPEAUtagKBDLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPMOUSEHOOKSTRUCTEX@@YA_JK_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 *     ?NtUserfnHkINLPMSG@@YA_JHK_KREAUtagMSG@@@Z
 *     ?NtUserfnHkINLPRECT@@YA_JK_KPEAUtagRECT@@@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 *     PhkNextValid
 */

__int64 __fastcall xxxCallNextHookEx(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v5; // esi
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 Valid; // rax

  v5 = a1;
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  if ( !CurrentThreadWin32Thread[92] )
  {
    return 0LL;
  }
  v9 = (__int64 *)PsGetCurrentThreadWin32Thread(v8, v7);
  if ( v9 )
  {
    v10 = *v9;
  }
  else
  {
    v10 = 0LL;
  }
  Valid = PhkNextValid(*(_QWORD *)(v10 + 736));
  return xxxCallHook2(Valid, v5, a2, a3, 0);
}
