/*
 * XREFs of IvtLegacyAllocateScalableModePasidTables
 * Callers:
 *     IvtLegacyAllocateTranslationStructures
 *     IvtLegacyGrowPasidTable
 *     IvtLegacySetupScalableModeDefaultPasidTables
 * Callees:
 *     ExtEnvAllocateMemory
 *     ExtEnvAllocatePhysicalMemory
 *     IvtFreeScalableModePasidTables
 *     IvtLegacyExtendScalableModePasidTables
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall IvtLegacyAllocateScalableModePasidTables(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 *a7,
        _QWORD *a8)
{
  _QWORD *v8; // r14
  int v12; // r13d
  int v13; // ebx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdi
  _QWORD *v17; // r12
  unsigned int v18; // r13d
  unsigned __int8 CurrentIrql; // r13
  _DWORD *v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  PHYSICAL_ADDRESS v26; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v28; // [rsp+98h] [rbp+10h]
  unsigned int v30; // [rsp+A8h] [rbp+20h]

  v8 = a8;
  v26.QuadPart = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a8 )
  {
    if ( a2 )
    {
      *a8 = *(_QWORD *)(a2 + 64);
LABEL_25:
      v12 = **(_DWORD **)(a2 + 56);
      goto LABEL_6;
    }
    *a8 = 0LL;
  }
  else if ( a2 )
  {
    goto LABEL_25;
  }
  v12 = -1;
LABEL_6:
  a8 = 0LL;
  v28 = 0LL;
  v13 = -1073741823;
  if ( a4 >= 0x100000 )
  {
    goto LABEL_43;
  }
  if ( a5 >= 0x100000 )
  {
    goto LABEL_43;
  }
  if ( a5 < a4 )
  {
    goto LABEL_43;
  }
  v14 = a5 & 0xFFFFFFC0;
  v30 = v14 + 64;
  if ( (a4 & 0xFFFFFFC0) > 0xFFFC0 )
  {
    goto LABEL_43;
  }
  if ( (unsigned int)v14 > 0xFFFC0 )
  {
    goto LABEL_43;
  }
  v13 = ExtEnvAllocateMemory(v14, 8 * (((unsigned int)(v14 + 64) >> 6) & 0x3FFF) + 64, &a8);
  if ( v13 < 0 )
  {
    goto LABEL_43;
  }
  v16 = (__int64)a8;
  a8[1] = a8;
  v17 = (_QWORD *)(v16 + 16);
  *(_QWORD *)v16 = v16;
  *(_QWORD *)(v16 + 24) = v16 + 16;
  *(_QWORD *)(v16 + 16) = v16 + 16;
  *(_DWORD *)(v16 + 40) = v12;
  *(_DWORD *)(v16 + 32) = 0;
  *(_DWORD *)(v16 + 36) = v30;
  *(_DWORD *)(v16 + 44) = a3;
  *(_DWORD *)(v16 + 48) = a6;
  v18 = (8 * ((*(_DWORD *)(v16 + 36) >> 6) & 0x3FFF) + 4095) & 0xFFFFF000;
  v13 = ExtEnvAllocatePhysicalMemory(
          v15,
          v18,
          0x1000u,
          (MEMORY_CACHING_TYPE)*(_DWORD *)(a1 + 272),
          &v26,
          (PVOID *)(v16 + 56));
  if ( v13 >= 0 )
  {
    memset_0(*(void **)(v16 + 56), 0, v18);
    v13 = IvtLegacyExtendScalableModePasidTables(a1, v16, a4);
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 208), &LockHandle);
  if ( !a2 )
  {
    goto LABEL_26;
  }
  v20 = *(_DWORD **)(a2 + 64);
  if ( !v20 || a3 != v20[11] )
  {
    goto LABEL_26;
  }
  if ( v30 > v20[9] || a4 >= v20[8] )
  {
    v20 = 0LL;
  }
  if ( !v20 )
  {
LABEL_26:
    if ( v13 < 0 )
    {
      goto LABEL_37;
    }
    if ( a2 )
    {
      v21 = (__int64 *)(a1 + 56);
      v22 = *(_QWORD *)(a1 + 56);
      if ( *(_QWORD *)(v22 + 8) != a1 + 56 )
      {
        goto LABEL_31;
      }
      *(_QWORD *)v16 = v22;
      *(_QWORD *)(v16 + 8) = v21;
      *(_QWORD *)(v22 + 8) = v16;
      *v21 = v16;
    }
    v23 = (_QWORD *)(a1 + 88);
    v24 = *(_QWORD *)(a1 + 88);
    if ( *(_QWORD *)(v24 + 8) == a1 + 88 )
    {
      *v17 = v24;
      *(_QWORD *)(v16 + 24) = v23;
      *(_QWORD *)(v24 + 8) = v17;
      *v23 = v17;
      goto LABEL_33;
    }
LABEL_31:
    __fastfail(3u);
  }
  v28 = v16;
  v13 = 0;
  v16 = (__int64)v20;
LABEL_33:
  if ( a6 != *(_DWORD *)(v16 + 48) )
  {
    *(_DWORD *)(v16 + 48) = 1;
  }
  if ( a2 )
  {
    *(_QWORD *)(a2 + 64) = v16;
  }
LABEL_37:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v28 )
  {
    IvtFreeScalableModePasidTables(a1, v28);
  }
  if ( v13 >= 0 )
  {
    *a7 = v16;
    return (unsigned int)v13;
  }
LABEL_43:
  *a7 = 0LL;
  if ( v8 )
  {
    *v8 = 0LL;
  }
  return (unsigned int)v13;
}
