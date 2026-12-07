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

void __fastcall FreeQEntry(struct tagQMSG *a1)
{
  __int64 UserSessionState; // rax
  unsigned int v3; // ecx

  if ( (*((_DWORD *)a1 + 25) & 8) != 0 && !*((_DWORD *)a1 + 24) )
  {
    v3 = *((_DWORD *)a1 + 6);
    if ( v3 - 577 <= 3 || IsPointerInputClientMessage(v3) )
    {
      FreePointerMessageParams((__int64)a1);
    }
  }
  UserSessionState = W32GetUserSessionState();
  Win32FreeToPagedLookasideList(*(_QWORD *)(UserSessionState + 17928), (__int64)a1);
}
