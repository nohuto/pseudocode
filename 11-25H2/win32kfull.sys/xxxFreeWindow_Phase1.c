/*
 * XREFs of ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ?CleanupShellRelatedData@@YAXPEAUtagWND@@@Z
 *     ?ClearTransforms@InputTransform@@YAXPEAUtagWND@@@Z
 *     ?xxxFW_DestroyIMEWindowIfRequired@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     FreeWindowGCData
 *     FreeWindowMessageFilter
 *     IsMotherDesktopWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall xxxFreeWindow_Phase1(struct tagWND *a1, struct tagTHREADINFO *a2)
{
  struct tagWND *v4; // rdx
  struct tagWND *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9

  if ( *(char *)(*((_QWORD *)a1 + 5) + 20LL) >= 0 && !(unsigned int)IsMotherDesktopWindow((__int64)a1, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 4800);
  }
  xxxFW_DestroyIMEWindowIfRequired((struct tagTHREADINFO **)a1, a2);
  if ( *((_QWORD *)a1 + 3) )
  {
    CleanupShellRelatedData(a1, (__int64)v4, v5);
  }
  if ( *((_DWORD *)a1 + 65) )
  {
    CleanupInputDelegation((__int64)a1);
  }
  InputTransform::ClearTransforms(a1, v4);
  FreeWindowMessageFilter(a1);
  FreeWindowGCData(a1, v6, v7, v8);
  if ( (*(_BYTE *)(_HMPheFromObject((__int64)a1) + 25) & 1) != 0 && a2 != *((struct tagTHREADINFO **)a1 + 2) )
  {
    HMChangeOwnerThread((__int64)a1, (__int64)a2);
  }
}
