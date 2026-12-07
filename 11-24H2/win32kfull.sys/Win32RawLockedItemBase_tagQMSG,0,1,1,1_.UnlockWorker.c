/*
 * XREFs of ?UnlockWorker@?$Win32RawLockedItemBase@UtagQMSG@@$0A@$00$00$00@@AEAAX_N0@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeW32ThreadLock
 */

void __fastcall Win32RawLockedItemBase<tagQMSG,0,1,1,1>::UnlockWorker(_QWORD *BugCheckParameter2, __int64 a2, char a3)
{
  struct tagTHREADINFO *BugCheckParameter4; // rax

  if ( BugCheckParameter2[2] == -1LL )
  {
    if ( !(_BYTE)a2 )
    {
      BugCheckParameter4 = PtiCurrent((__int64)BugCheckParameter2, a2);
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
    }
  }
  else
  {
    if ( a3 )
    {
      PopAndFreeW32ThreadLock(BugCheckParameter2, a2);
    }
    else
    {
      *((_QWORD *)PtiCurrent((__int64)BugCheckParameter2, a2) + 48) = *BugCheckParameter2;
    }
    BugCheckParameter2[2] = -1LL;
  }
}
