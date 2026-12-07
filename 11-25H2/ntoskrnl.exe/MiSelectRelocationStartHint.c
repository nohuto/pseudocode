/*
 * XREFs of MiSelectRelocationStartHint
 * Callers:
 *     MiObtainRelocationBits
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     RtlCopyBitMapEx
 *     RtlFindClearBitsEx
 *     RtlMergeBitMapsEx
 */

unsigned __int64 __fastcall MiSelectRelocationStartHint(__int64 a1, unsigned __int16 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v6; // r15
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rsi
  unsigned __int64 ClearBits; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9

  v6 = a2;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return RtlFindClearBitsEx(*(unsigned __int64 **)a1, a2, a3);
  }
  CurrentThread = KeGetCurrentThread();
  if ( !a4 )
  {
    --CurrentThread->SpecialApcDisable;
    v10 = KeAbPreAcquire((__int64)&qword_140E2D8A8, 0LL, 0LL);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E2D8A8, 0LL);
    v12 = v10;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E2D8A8, (char *)v10, (__int64)&qword_140E2D8A8);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  RtlCopyBitMapEx(*(unsigned __int64 **)a1, &qword_140E2D930, 0LL);
  RtlMergeBitMapsEx((unsigned __int64 *)&qword_140E2D930, *(__int64 **)(a1 + 8));
  ClearBits = RtlFindClearBitsEx((unsigned __int64 *)&qword_140E2D930, v6, a3);
  if ( !a4 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E2D8A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E2D8A8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E2D8A8);
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v15, v14, v16, v17);
    }
  }
  return ClearBits;
}
