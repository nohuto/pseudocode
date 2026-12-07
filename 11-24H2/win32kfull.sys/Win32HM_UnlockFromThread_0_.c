/*
 * XREFs of ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 * Callers:
 *     ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?xxxSetWindowBand@@YAHPEAUtagWND@@0W4ZBID@@W4WindowBandOptions@@@Z
 *     ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 *     NtUserEndDeferWindowPosEx
 *     xxxCalcMenuBar
 *     xxxCsDdeInitialize
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxMenuBarDraw
 *     xxxPaintMenuBar
 *     xxxSetSysMenu
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HM_UnlockFromThread<0>(ULONG_PTR BugCheckParameter2, _QWORD *BugCheckParameter3)
{
  _QWORD *v2; // r8

  v2 = *(_QWORD **)(BugCheckParameter2 + 456);
  if ( v2 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(BugCheckParameter2 + 456) = *v2;
  return HMUnlockObject(v2[1]);
}
