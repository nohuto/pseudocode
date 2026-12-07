/*
 * XREFs of IvtIommuSendCommand
 * Callers:
 *     IvtDismissPageFault
 *     IvtDrainSvmPageRequests
 *     IvtFlushDeviceTbOnly
 *     IvtFlushTbInternal
 *     IvtInvalidateAllContextEntries
 *     IvtInvalidateContextEntry
 *     IvtInvalidateRemappingTableEntries
 *     IvtInvalidateScalableModePasidCache
 *     IvtIommuWaitCommand
 *     IvtLegacyFlushTbInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int64 __fastcall IvtIommuSendCommand(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r9
  unsigned __int64 v5; // r12
  __int64 v6; // r15
  unsigned __int8 CurrentIrql; // r14
  unsigned __int64 v8; // rbx
  unsigned int v9; // ebp
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  unsigned __int64 v12; // rax
  char v13; // r8
  int v14; // eax
  __int64 v15; // rax
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 result; // rax
  __int64 i; // rdx
  signed __int32 v23[8]; // [rsp+0h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int64 v25; // [rsp+70h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 8);
  v25 = v3;
  v5 = (unsigned __int64)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *(_QWORD *)(a1 + 128) >> ((*(_BYTE *)(a1 + 320) != 0) + 4);
  if ( a3 == 1 )
  {
    CurrentIrql = 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
    v3 = v25;
  }
  v8 = *(_QWORD *)(v3 + 136);
  if ( *(_BYTE *)(a1 + 320) )
  {
    v9 = (v8 >> 5) & 0x3FFF;
  }
  else
  {
    v9 = (v8 >> 4) & 0x7FFF;
  }
  v10 = 0;
  if ( v9 + 1 != (_DWORD)v6 )
  {
    v10 = v9 + 1;
  }
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)(v3 + 128);
    v13 = *(_BYTE *)(a1 + 320);
    v14 = v13 ? (v12 >> 5) & 0x3FFF : (v12 >> 4) & 0x7FFF;
    if ( v10 != v14 )
    {
      break;
    }
    if ( (++v11 & dword_140FC1FBC) != 0 || !qword_140FC1FC0 )
    {
      _mm_pause();
    }
    else
    {
      guard_dispatch_icall_no_overrides(v11);
      v3 = v25;
    }
  }
  v15 = *(_QWORD *)(a1 + 112);
  if ( v13 )
  {
    v17 = v15 + 32LL * v9;
    v16 = (_QWORD *)v17;
  }
  else
  {
    v16 = (_QWORD *)(v15 + 16LL * v9);
    v17 = 0LL;
  }
  *v16 = *(_QWORD *)v5;
  v18 = v5 & -(__int64)(v13 != 0);
  v16[1] = *(_QWORD *)(v5 + 8);
  if ( *(_BYTE *)(a1 + 320) )
  {
    if ( (*(_BYTE *)v5 & 0xF) == 9 )
    {
      for ( i = 16LL; i < 32; i += 8LL )
      {
        *(_QWORD *)(i + v17) = *(_QWORD *)(i + v18);
      }
    }
    else
    {
      *(_OWORD *)(v17 + 16) = 0LL;
    }
  }
  if ( *(_BYTE *)(a1 + 320) )
  {
    v19 = 32LL * v10;
    v20 = (v8 ^ v19) & 0xFFFFFFFFFFF8001FuLL;
  }
  else
  {
    v19 = 16LL * v10;
    v20 = (v8 ^ v19) & 0xFFFFFFFFFFF8000FuLL;
  }
  result = v19 ^ v20;
  *(_QWORD *)(v3 + 136) = result;
  _InterlockedOr(v23, 0);
  if ( !a3 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
