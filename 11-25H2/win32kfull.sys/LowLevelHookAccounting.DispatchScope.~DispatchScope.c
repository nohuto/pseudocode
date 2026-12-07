/*
 * XREFs of ??1DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 * Callers:
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     <none>
 */

void __fastcall LowLevelHookAccounting::DispatchScope::~DispatchScope(LARGE_INTEGER **this)
{
  LARGE_INTEGER *v1; // rbx

  v1 = *this;
  if ( *this )
  {
    *(_QWORD *)(v1->QuadPart + 1664) = v1;
    v1[4] = KeQueryPerformanceCounter(0LL);
  }
}
