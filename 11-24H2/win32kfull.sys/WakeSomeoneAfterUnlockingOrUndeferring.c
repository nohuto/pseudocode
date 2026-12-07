/*
 * XREFs of ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 * Callers:
 *     ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CalcWakeMask
 *     HMValidateHandleNoSecure
 *     LogInputQueueWakeTransfer
 *     SetWakeBit
 */

void __fastcall WakeSomeoneAfterUnlockingOrUndeferring(struct tagQMSG *a1)
{
  __int64 v1; // rdi
  unsigned int v3; // r11d
  int v4; // ecx
  __int64 v5; // rdx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax

  v1 = *((_QWORD *)a1 + 13);
  if ( v1 )
  {
    v3 = (*((_DWORD *)a1 + 24) != 0 ? -73 : -8265) & CalcWakeMask(*((_DWORD *)a1 + 6), *((_DWORD *)a1 + 6), 0);
    if ( v4 != 786 )
    {
      v3 &= ~0x80u;
    }
    if ( (v3 & *(_DWORD *)(*(_QWORD *)(v1 + 488) + 4LL)) != v3 )
    {
      SetWakeBit(v1, v3);
      LOBYTE(v5) = 1;
      v6 = (__int64 *)HMValidateHandleNoSecure(*((_QWORD *)a1 + 2), v5);
      v9 = PtiCurrent(v8, v7);
      LogInputQueueWakeTransfer((__int64)v9, v1, v6);
    }
  }
}
