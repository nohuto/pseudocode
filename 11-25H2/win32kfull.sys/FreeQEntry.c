/*
 * XREFs of ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 *     ??1Win32RawLockedW32Thread@@QEAA@XZ
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     DestroyThreadsMessages
 *     FreeMessageList
 *     PopAndFreeW32ThreadLock
 * Callees:
 *     FreePointerMessageParams
 *     IsPointerInputClientMessage
 */

void __fastcall FreeQEntry(struct tagQMSG *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  unsigned int v4; // ecx

  if ( (*((_DWORD *)a1 + 25) & 8) != 0 && !*((_DWORD *)a1 + 24) )
  {
    v4 = *((_DWORD *)a1 + 6);
    if ( v4 - 577 <= 3 || IsPointerInputClientMessage(v4) )
    {
      FreePointerMessageParams((__int64)a1, a2);
    }
  }
  UserSessionState = W32GetUserSessionState(a1, a2);
  Win32FreeToPagedLookasideList(*(_QWORD *)(UserSessionState + 17928), (__int64)a1);
}
