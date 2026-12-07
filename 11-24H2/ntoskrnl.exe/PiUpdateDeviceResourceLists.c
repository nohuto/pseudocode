/*
 * XREFs of PiUpdateDeviceResourceLists
 * Callers:
 *     PiProcessQueryDeviceState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     IopQueryBusResourceUpdateInterface
 *     KeReleaseGuardedMutex
 *     PnpCopyResourceList
 */

__int64 __fastcall PiUpdateDeviceResourceLists(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax
  _QWORD *v3; // r14
  int v4; // ebx
  PVOID P; // [rsp+58h] [rbp+10h] BYREF
  void *Src; // [rsp+60h] [rbp+18h]

  Src = 0LL;
  v1 = *(_QWORD **)(a1 + 32);
  P = 0LL;
  result = IopQueryBusResourceUpdateInterface(v1, (USHORT **)&P);
  if ( (int)result >= 0 )
  {
    v3 = P;
    v4 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 1));
    if ( v4 >= 0 )
    {
      v4 = 0;
    }
    guard_dispatch_icall_no_overrides(v3[1]);
    ExFreePoolWithTag(v3, 0);
    return (unsigned int)v4;
  }
  return result;
}
