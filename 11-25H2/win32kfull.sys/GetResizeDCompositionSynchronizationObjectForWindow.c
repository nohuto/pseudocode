/*
 * XREFs of ?GetResizeDCompositionSynchronizationObjectForWindow@@YAHPEAUtagWND@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     NtUserGetResizeDCompositionSynchronizationObject
 * Callees:
 *     _GetTopLevelWindow
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreGetWindowResizeDCompositionSynchronizationObject
 */

__int64 __fastcall GetResizeDCompositionSynchronizationObjectForWindow(
        struct tagWND *a1,
        struct CompositionObject **a2)
{
  unsigned int v4; // edi
  __int64 TopLevelWindow; // rax
  __int64 v6; // rbx

  *a2 = 0LL;
  v4 = 1;
  TopLevelWindow = GetTopLevelWindow((__int64)a1);
  v6 = TopLevelWindow;
  if ( TopLevelWindow
    && (*(_WORD *)(*(_QWORD *)(TopLevelWindow + 40) + 42LL) & 0x2FFF) != 0x29D
    && (!(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
     || *(int *)(v6 + 380) >= 0
     || a1 == (struct tagWND *)v6) )
  {
    return (unsigned int)GreGetWindowResizeDCompositionSynchronizationObject(*(Gre::Base **)v6, a2);
  }
  return v4;
}
