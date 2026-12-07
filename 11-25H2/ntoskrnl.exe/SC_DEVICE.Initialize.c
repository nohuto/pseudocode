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
  void *v3; // rcx
  _OWORD *v5; // [rsp+20h] [rbp-38h] BYREF
  DEVPROPKEY v6; // [rsp+28h] [rbp-30h] BYREF

  v5 = 0LL;
  v6 = DEVPKEY_Device_ClassGuid;
  v2 = guard_dispatch_icall_no_overrides((__int64)this, &v6, &v5);
  if ( v2 < 0 )
  {
    return 0;
  }
  else
  {
    v3 = v5;
    *(_OWORD *)((char *)this + 8) = *v5;
    PspUserApcKernelRoutine(v3);
  }
  return (unsigned int)v2;
}
