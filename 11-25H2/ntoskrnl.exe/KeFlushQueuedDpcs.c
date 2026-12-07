/*
 * XREFs of KeFlushQueuedDpcs
 * Callers:
 *     ExpPartitionDestroy
 *     ExpTimeZoneCleanupSiloState
 *     IopDeleteDriver
 *     KeCleanupThreadState
 *     MiDeletePartitionResources
 *     MmPageEntireDriver
 * Callees:
 *     ?KiAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     ?KiComplementAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeGenericProcessorCallback
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PoCopyDeepIdleMask
 */

void KeFlushQueuedDpcs(void)
{
  int v0; // edx
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // bx
  unsigned int Count; // esi
  unsigned __int64 v5; // rdx
  __int64 v6; // rdx
  signed __int32 v7[12]; // [rsp+8h] [rbp-100h] BYREF
  struct _KAFFINITY_EX v8; // [rsp+38h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v9; // [rsp+148h] [rbp+40h] BYREF

  memset_0(&v9.8, 0, sizeof(v9.8));
  memset_0(&v8.8, 0, sizeof(v8.8));
  *(_QWORD *)&v9.Count = 2097153LL;
  memset_0(&v9.8, 0, sizeof(v9.8));
  *(_QWORD *)&v8.Count = 2097153LL;
  memset_0(&v8.8, 0, sizeof(v8.8));
  _InterlockedOr(v7, 0);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v0) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v0);
  }
  PoCopyDeepIdleMask(&v9.Count);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  KiComplementAffinityEx(&v8, v8.Size, &v9);
  KiAndAffinityEx(&v8, (struct _KAFFINITY_EX *)&KeActiveProcessors, &v8, v8.Size);
  v2 = v9.Bitmap[0];
  v3 = 0;
  Count = v9.Count;
  while ( 1 )
  {
    while ( v2 )
    {
      _BitScanForward64(&v5, v2);
      v2 &= ~(1LL << v5);
      v6 = *((unsigned int *)qword_140F23608 + 64 * v3 + (unsigned __int8)v5);
      if ( *(_DWORD *)(*((_QWORD *)&KiProcessorBlock + v6) + 14524LL) )
      {
        KeAddProcessorAffinityEx(&v8.Count, v6);
      }
    }
    if ( ++v3 >= Count )
    {
      break;
    }
    v2 = v9.Bitmap[v3];
  }
  KeGenericProcessorCallback((__int64 *)&v8, (char (__fastcall *)(__int64, __int64))KiFlushQueuedDpcsWorker, 0LL, 2);
}
