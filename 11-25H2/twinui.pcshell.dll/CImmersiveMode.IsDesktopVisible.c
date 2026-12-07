/*
 * XREFs of ?IsDesktopVisible@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDesktopVisibleInternal@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveMode::IsDesktopVisible(CImmersiveMode *this, struct IUnknown *a2, int *a3)
{
  CImmersiveMode *v6; // rcx
  __int64 (__fastcall *v7)(CImmersiveMode *, struct IUnknown *, int *); // rax
  unsigned int IsDesktopVisibleInternal; // eax
  unsigned int v9; // ebx

  *a3 = 0;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  v6 = (CImmersiveMode *)((char *)this - 56);
  v7 = *(__int64 (__fastcall **)(CImmersiveMode *, struct IUnknown *, int *))(*((_QWORD *)this - 7) + 72LL);
  if ( v7 == CImmersiveMode::IsDesktopVisibleInternal )
  {
    IsDesktopVisibleInternal = CImmersiveMode::IsDesktopVisibleInternal(v6, a2, a3);
  }
  else
  {
    IsDesktopVisibleInternal = v7(v6, a2, a3);
  }
  v9 = IsDesktopVisibleInternal;
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v9;
}
