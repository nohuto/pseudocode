/*
 * XREFs of ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxProcessEventMessage
 * Callees:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 */

void __fastcall xxxFreeWindow(struct tagTHREADINFO *a1, struct tagWND *a2, _QWORD *BugCheckParameter3)
{
  __int64 v6; // rdx

  xxxFreeWindow_Phase1(a2, a1);
  xxxFW_DestroyAllChildren(a2, v6);
  xxxFreeWindow_Phase2(a2, a1);
  FreeWindow_Phase3(a2, a1, BugCheckParameter3);
}
