/*
 * XREFs of NtfsApplyVirtualDiskPolicy @ 0x140186628
 * Callers:
 *     NtfsInitializeDevice @ 0x140185DD8 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsInitializeReservedBuffer @ 0x14003C1BC (NtfsInitializeReservedBuffer.c)
 *     NtfsInitializeReservedHeader @ 0x140042E18 (NtfsInitializeReservedHeader.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall NtfsApplyVirtualDiskPolicy(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 CalloutStack; // rax
  unsigned int v5; // r8d
  PVOID PoolWithTag; // rax
  unsigned __int32 v7; // edx

  v2 = *(_QWORD *)(a1 + 96);
  result = 0LL;
  if ( !a2 )
    return result;
  if ( (a2 & 6) == 4 && (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (dword_1400999B8 & 0x40000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x3801DBu);
    return 3221225659LL;
  }
  _InterlockedIncrement(&dword_140099D78);
  SetFlagInterlocked((unsigned int *)(v2 + 4), 0x40000u);
  CalloutStack = KeAllocateCalloutStack(0LL);
  *(_QWORD *)(v2 + 6608) = CalloutStack;
  if ( !CalloutStack )
  {
    *(_QWORD *)(v2 + 6608) = NtfsReserveStackTxfFlush;
    if ( NtfsStatusDebugFlags )
    {
      v5 = 3670518;
LABEL_13:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v5);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
  *(_QWORD *)(v2 + 5512) = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 3670532;
      goto LABEL_13;
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x98uLL);
  NtfsInitializeReservedHeader(*(_QWORD *)(v2 + 5512), 152);
  v7 = *(_DWORD *)(v2 + 356);
  if ( v7 < 0x10000 )
    v7 = 0x10000;
  return NtfsInitializeReservedBuffer(*(_QWORD *)(v2 + 5512) + 128LL, v7);
}
