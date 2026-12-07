/*
 * XREFs of ExpGetSystemPlatformBinary
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpGetSystemFirmwareTableInformation
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     memmove
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     ProbeForWrite
 */

__int64 __fastcall ExpGetSystemPlatformBinary(__int64 a1, unsigned int a2, char a3)
{
  void *v4; // r15
  char v5; // r12
  int v6; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rdi
  int SystemFirmwareTableInformation; // edi
  unsigned int v10; // edi
  _DWORD *Pool2; // rax
  struct _KTHREAD *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rdi
  SIZE_T v15; // r12
  _QWORD *v16; // rbx
  unsigned int v17; // r8d
  PHYSICAL_ADDRESS v18; // rcx
  SIZE_T v19; // rdx
  PVOID v20; // rdi
  unsigned int Length; // [rsp+28h] [rbp-90h]
  unsigned int Length_4; // [rsp+2Ch] [rbp-8Ch] BYREF
  unsigned int v25; // [rsp+30h] [rbp-88h]
  _DWORD *v26; // [rsp+38h] [rbp-80h]
  volatile void *Address; // [rsp+40h] [rbp-78h]
  volatile void *v28; // [rsp+48h] [rbp-70h]
  PVOID BaseAddress; // [rsp+50h] [rbp-68h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-60h]
  __int128 Src; // [rsp+80h] [rbp-38h] BYREF
  int v32; // [rsp+90h] [rbp-28h]

  v28 = 0LL;
  v25 = 0;
  Src = 0LL;
  v32 = 0;
  Address = 0LL;
  Length_4 = 0;
  v4 = 0LL;
  v26 = 0LL;
  v5 = 0;
  BaseAddress = 0LL;
  NumberOfBytes = 0LL;
  if ( a2 < 0x20 )
  {
LABEL_2:
    v6 = -1073741811;
    goto LABEL_50;
  }
  v25 = *(_DWORD *)(a1 + 28);
  Length = *(_DWORD *)(a1 + 24);
  Address = *(volatile void **)(a1 + 8);
  v28 = *(volatile void **)(a1 + 16);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = KeAbPreAcquire((__int64)&ExpPlatformBinaryLock, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)&ExpPlatformBinaryLock, 0, v8, (__int64)&ExpPlatformBinaryLock);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  v5 = 1;
  if ( ExpPlatformBinaryTableInformation == (PVOID)-1LL )
  {
    goto LABEL_8;
  }
  if ( !ExpPlatformBinaryTableInformation )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&ExpPlatformBinaryLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpPlatformBinaryLock);
    KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
    v5 = 0;
    if ( Length || v25 )
    {
      goto LABEL_2;
    }
    *(_QWORD *)&Src = 0x141435049LL;
    *((_QWORD *)&Src + 1) = 1413632087LL;
    SystemFirmwareTableInformation = ExpGetSystemFirmwareTableInformation((char *)&Src, 0, 0x14u, &Length_4);
    if ( SystemFirmwareTableInformation != -1073741789 )
    {
      v6 = ((SystemFirmwareTableInformation >> 31) & 0x40) - 1073741701;
      goto LABEL_50;
    }
    v10 = Length_4;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Length_4, 'TBPW');
    v4 = Pool2;
    v26 = Pool2;
    if ( !Pool2 )
    {
      v6 = -1073741670;
      goto LABEL_50;
    }
    *Pool2 = 1094930505;
    Pool2[1] = 1;
    Pool2[2] = 1413632087;
    Pool2[3] = v10 - 16;
    v6 = ExpGetSystemFirmwareTableInformation((char *)Pool2, 0, v10, &Length_4);
    if ( v6 < 0 )
    {
      goto LABEL_50;
    }
    v12 = KeGetCurrentThread();
    --v12->KernelApcDisable;
    v13 = KeAbPreAcquire((__int64)&ExpPlatformBinaryLock, 0LL, 0LL);
    v14 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpPlatformBinaryLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpPlatformBinaryLock, (char *)v13, (__int64)&ExpPlatformBinaryLock);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    if ( ExpPlatformBinaryTableInformation )
    {
      if ( ExpPlatformBinaryTableInformation == (PVOID)-1LL )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpPlatformBinaryLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&ExpPlatformBinaryLock);
        }
        KeAbPostRelease((ULONG_PTR)&ExpPlatformBinaryLock);
        KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
LABEL_8:
        v6 = -1073741637;
        goto LABEL_50;
      }
    }
    else
    {
      ExpPlatformBinaryTableInformation = v4;
      v4 = 0LL;
      v26 = 0LL;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 17LL, 1LL);
  }
  v15 = v25;
  if ( (v25 & 1) == 0 )
  {
    v16 = ExpPlatformBinaryTableInformation;
    if ( *((_BYTE *)ExpPlatformBinaryTableInformation + 64) != 1
      || *((_BYTE *)ExpPlatformBinaryTableInformation + 65) != 1
      || (v17 = *((unsigned __int16 *)ExpPlatformBinaryTableInformation + 33), (v17 & 1) != 0)
      || (v18 = *(PHYSICAL_ADDRESS *)((char *)ExpPlatformBinaryTableInformation + 56), !v18.QuadPart)
      || *((_DWORD *)ExpPlatformBinaryTableInformation + 10) != 1 )
    {
      v6 = -1073741701;
      goto LABEL_51;
    }
    v19 = *((unsigned int *)ExpPlatformBinaryTableInformation + 13);
    if ( (unsigned int)v19 > Length || v17 > v25 )
    {
      v6 = -1073741789;
      *(_DWORD *)(a1 + 24) = v19;
      *(_DWORD *)(a1 + 28) = *((unsigned __int16 *)v16 + 33);
      goto LABEL_51;
    }
    NumberOfBytes = *((unsigned int *)ExpPlatformBinaryTableInformation + 13);
    v20 = MmMapIoSpaceEx(v18, v19, 2u);
    BaseAddress = v20;
    if ( !v20 )
    {
      v6 = -1073741670;
      goto LABEL_51;
    }
    *(_QWORD *)a1 = v16[7];
    if ( a3 )
    {
      ProbeForWrite(Address, Length, 4u);
    }
    memmove((void *)Address, v20, *((unsigned int *)v16 + 13));
    if ( *((_WORD *)v16 + 33) )
    {
      if ( a3 )
      {
        ProbeForWrite(v28, v15, 2u);
      }
      memmove((void *)v28, (char *)v16 + 68, *((unsigned __int16 *)v16 + 33));
    }
    v6 = 0;
    v5 = 1;
LABEL_50:
    if ( !v5 )
    {
      goto LABEL_54;
    }
    goto LABEL_51;
  }
  v6 = -1073741811;
LABEL_51:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&ExpPlatformBinaryLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&ExpPlatformBinaryLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpPlatformBinaryLock);
  KiLeaveCriticalRegionUnsafe((__int64)KeGetCurrentThread());
LABEL_54:
  if ( BaseAddress )
  {
    MmUnmapIoSpace(BaseAddress, NumberOfBytes);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'TBPW');
  }
  return (unsigned int)v6;
}
