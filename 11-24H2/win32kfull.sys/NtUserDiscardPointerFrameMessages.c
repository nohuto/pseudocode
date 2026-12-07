/*
 * XREFs of NtUserDiscardPointerFrameMessages
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxDiscardPointerFrameMessagesInternal
 */

__int64 __fastcall NtUserDiscardPointerFrameMessages(int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  int v6; // ebx
  struct tagTHREADINFO *v7; // rcx
  int v8; // ecx
  _DWORD *v10; // rax

  EnterCrit(0LL, 0LL);
  if ( !a1 || HIWORD(a1) )
  {
    v8 = 87;
    goto LABEL_7;
  }
  v4 = PtiCurrent(v3, v2);
  v6 = 1;
  v7 = v4;
  if ( (unsigned __int16)a1 != 1 )
  {
    if ( (*((_QWORD *)v4 + 172) & 0x1000000100LL) == 0 && *(struct tagTHREADINFO **)(*((_QWORD *)v4 + 59) + 88LL) == v4 )
    {
      v6 = xxxDiscardPointerFrameMessagesInternal((unsigned __int16)a1, 0x1000000100LL);
      goto LABEL_8;
    }
    goto LABEL_6;
  }
  v10 = (_DWORD *)*((_QWORD *)v4 + 194);
  if ( !v10 || (*v10 & 1) == 0 )
  {
LABEL_6:
    v8 = 5;
LABEL_7:
    v6 = 0;
    UserSetLastError(v8);
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v7, v5);
  return v6;
}
