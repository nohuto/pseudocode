/*
 * XREFs of ?Initialize@SC_DEVICE@@UEAAJXZ
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SC_DEVICE::Initialize(SC_DEVICE *this)
{
  int v2; // ebx

  v2 = guard_dispatch_icall_no_overrides(this);
  if ( v2 < 0 )
  {
    return 0;
  }
  else
  {
    *(_OWORD *)((char *)this + 8) = MEMORY[0];
    PspUserApcKernelRoutine(0LL);
  }
  return (unsigned int)v2;
}
