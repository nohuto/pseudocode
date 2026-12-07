/*
 * XREFs of ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 * Callers:
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callees:
 *     IsPointerInputClientMessage
 */

struct tagQMSG *__fastcall FindMsgInsertionPoint(struct tagQ *const a1, struct tagQMSG *const a2, char a3)
{
  __int64 *i; // r14
  int v6; // eax
  int v7; // edx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int FrameIdFromPointerMsgId; // ebx

  for ( i = (__int64 *)*((_QWORD *)a1 + 5); i; i = (__int64 *)*i )
  {
    if ( a3 )
    {
      v6 = *((_DWORD *)i + 25);
      if ( (v6 & 0x10) != 0 || (v6 & 0x100) != 0 )
      {
        continue;
      }
    }
    if ( *((_DWORD *)i + 12) > *((_DWORD *)a2 + 12) )
    {
      break;
    }
    if ( IsPointerInputClientMessage(*((_DWORD *)i + 6))
      && IsPointerInputClientMessage(*((_DWORD *)a2 + 6))
      && v7 != 595
      && (_DWORD)v8 != 595 )
    {
      UserSessionState = W32GetUserSessionState(v8);
      v10 = i[5];
      v11 = *(_QWORD *)(UserSessionState + 3256);
      v13 = W32GetUserSessionState(v12);
      FrameIdFromPointerMsgId = CTouchProcessor::GetFrameIdFromPointerMsgId(
                                  *(_QWORD *)(v13 + 3256),
                                  *((_QWORD *)a2 + 5));
      if ( (unsigned int)CTouchProcessor::GetFrameIdFromPointerMsgId(v11, v10) > FrameIdFromPointerMsgId )
      {
        break;
      }
    }
  }
  return (struct tagQMSG *)i;
}
