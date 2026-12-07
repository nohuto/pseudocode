/*
 * XREFs of NullifyLookasideRef
 * Callers:
 *     ??$FreeIsolatedTypeAndClearStackReferences@UtagPOPUPMENU@@V?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@@@YAXPEAUtagPOPUPMENU@@@Z
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     xxxMNEndMenuState
 *     xxxMNStartMenuState
 * Callees:
 *     <none>
 */

void __fastcall NullifyLookasideRef(__int64 a1)
{
  bool v2; // zf
  void *CurrentWin32kStackRefLookAside; // rax

  *(_QWORD *)a1 = 0LL;
  v2 = *(_DWORD *)(a1 + 8) == 0;
  *(_BYTE *)(a1 + 12) = 1;
  if ( v2 )
  {
    CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
    Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, a1);
  }
}
