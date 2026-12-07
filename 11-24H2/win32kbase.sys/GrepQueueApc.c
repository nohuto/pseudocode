/*
 * XREFs of ?GrepQueueApc@@YA_NP6AXPEAX00@Z00@Z
 * Callers:
 *     ?vTryDeleteSurface@SURFREF@@QEAAXXZ
 * Callees:
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 */

bool __fastcall GrepQueueApc(void (*a1)(void *, void *, void *), __int64 a2, __int64 a3)
{
  PVOID v5; // rax
  __int64 v6; // rbx

  v5 = Win32AllocPoolImpl(64LL, 0x58uLL, 0x63706147u);
  v6 = (__int64)v5;
  if ( v5 )
  {
    KeInitializeApc((__int64)v5, (__int64)KeGetCurrentThread());
    KeInsertQueueApc(v6, a2, a3, 0LL);
    LOBYTE(v5) = 1;
  }
  return (char)v5;
}
