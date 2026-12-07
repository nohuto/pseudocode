/*
 * XREFs of RaidNvmeIceQuerySupport
 * Callers:
 *     RaidNvmeIceConfigureExclusionRanges
 *     RaidNvmeIceEnableNvmeDevice
 *     RaidNvmeIceQueryNvmeCapabilities
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     FreeNvmeIceEntry
 */

PVOID *__fastcall RaidNvmeIceQuerySupport(__int64 a1)
{
  PVOID *v2; // rbx
  _QWORD *v3; // rax
  PVOID *v4; // rdi
  _QWORD *v5; // rax
  volatile signed __int32 *v6; // rsi
  __int64 (__fastcall **v7)(_QWORD, __int64); // rcx
  int v8; // ebp
  PVOID *v9; // rcx
  PVOID **v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
  v2 = (PVOID *)NvmeIceList;
  while ( v2 != &NvmeIceList )
  {
    v3 = v2[6];
    v4 = v2;
    if ( v3 && v3[15] || (v5 = v2[7]) != 0LL && v5[15] )
    {
      v6 = (volatile signed __int32 *)(v2 + 2);
      _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v7 = (__int64 (__fastcall **)(_QWORD, __int64))v2[7];
      if ( !v7 )
      {
        v7 = (__int64 (__fastcall **)(_QWORD, __int64))v2[6];
      }
      v8 = v7[15](v7[1], a1);
      KeAcquireInStackQueuedSpinLock(&NvmeIceListSpinLock, &LockHandle);
      v2 = (PVOID *)*v2;
      if ( _InterlockedExchangeAdd(v6, 0xFFFFFFFF) == 1 )
      {
        v9 = (PVOID *)*v4;
        if ( *((PVOID **)*v4 + 1) != v4 || (v10 = (PVOID **)v4[1], *v10 != v4) )
        {
          __fastfail(3u);
        }
        *v10 = v9;
        v9[1] = v10;
        FreeNvmeIceEntry(v4);
      }
      else if ( !v8 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        return v4;
      }
    }
    else
    {
      v2 = (PVOID *)*v2;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
