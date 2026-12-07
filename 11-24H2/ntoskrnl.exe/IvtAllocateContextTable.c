/*
 * XREFs of IvtAllocateContextTable
 * Callers:
 *     IvtAllocateTranslationStructures
 *     IvtLegacyAllocateTranslationStructures
 *     IvtLegacySetDeviceSvmCapabilities
 *     IvtSetDeviceSvmCapabilities
 * Callees:
 *     ExtEnvAllocatePhysicalMemory
 *     ExtEnvFreePhysicalMemory
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 */

__int64 __fastcall IvtAllocateContextTable(__int64 a1, unsigned int a2)
{
  char v2; // r9
  __int64 v3; // rdi
  unsigned int v4; // eax
  unsigned int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rax
  _QWORD *v8; // r14
  unsigned __int64 *v9; // rsi
  __int64 result; // rax
  void *v11; // rbp
  unsigned __int8 CurrentIrql; // bl
  __int64 v13; // rcx
  __int128 QuadPart; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  void *v16; // [rsp+80h] [rbp+8h] BYREF
  PHYSICAL_ADDRESS v17; // [rsp+90h] [rbp+18h] BYREF

  v16 = 0LL;
  v17.QuadPart = 0LL;
  v2 = *(_BYTE *)(a1 + 320);
  v3 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = a2 >> 8;
  v5 = (unsigned __int8)a2 >> 3;
  v6 = 2 * v4;
  if ( v2 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    a1 = v6 + (v5 >= 0x10);
    v8 = (_QWORD *)(v7 + 8 * a1);
  }
  else
  {
    v8 = (_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6);
  }
  if ( *v8 )
  {
    return 0LL;
  }
  v9 = (unsigned __int64 *)(*(_QWORD *)(v3 + 16) + 8 * v6);
  if ( v2 && v5 >= 0x10 )
  {
    ++v9;
  }
  result = ExtEnvAllocatePhysicalMemory(a1, 0x1000u, 0x1000u, (MEMORY_CACHING_TYPE)*(_DWORD *)(v3 + 272), &v17, &v16);
  if ( (int)result >= 0 )
  {
    v11 = v16;
    memmove(v16, *(const void **)(v3 + 40), 0x1000uLL);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 208), &LockHandle);
    if ( *v8 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      ExtEnvFreePhysicalMemory(v13, v11, 0x1000u, *(_DWORD *)(v3 + 272));
    }
    else
    {
      QuadPart = v17.QuadPart;
      *v8 = v11;
      *v9 = ((unsigned __int64)(QuadPart / 4096) << 12) | 1;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  return result;
}
