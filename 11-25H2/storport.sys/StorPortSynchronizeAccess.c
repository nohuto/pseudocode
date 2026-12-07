/*
 * XREFs of StorPortSynchronizeAccess
 * Callers:
 *     StorPortSynchronizeAccessVrfy
 * Callees:
 *     _guard_dispatch_icall
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterReleaseInterruptLock
 */

char __fastcall StorPortSynchronizeAccess(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  __int64 v3; // rax
  KIRQL v4; // di
  _DWORD *v8; // rbx
  char v9; // si

  v3 = *(_QWORD *)(a1 - 16);
  v4 = 0;
  if ( !v3 )
  {
    return 0;
  }
  v8 = *(_DWORD **)v3;
  if ( !*(_QWORD *)v3 || (*(_BYTE *)(v3 + 248) & 1) != 0 || *v8 != 1094997074 )
  {
    return 0;
  }
  if ( v8[218] == 1 )
  {
    v4 = RaidAdapterAcquireInterruptLock(*(_QWORD *)v3);
  }
  v9 = a2(a1, a3);
  if ( v8[218] == 1 )
  {
    RaidAdapterReleaseInterruptLock((__int64)v8, v4);
  }
  return v9;
}
