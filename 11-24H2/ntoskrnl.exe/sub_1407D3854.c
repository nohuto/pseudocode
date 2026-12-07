/*
 * XREFs of sub_1407D3854
 * Callers:
 *     SLQueryLicenseValueInternal
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpSetLicenseTamperState
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ntoskrnl_24
 *     qsort
 *     sub_1407D3CCC
 *     sub_1407D4158
 */

__int64 __fastcall sub_1407D3854(__int64 a1)
{
  signed __int64 *v2; // rdi
  __int64 *v3; // rsi
  int v4; // eax
  unsigned int v5; // esi
  __int64 *v6; // rax
  __int64 *v7; // rsi
  unsigned int *v8; // rsi
  int v9; // r14d
  size_t v10; // rax
  int v12; // [rsp+30h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+38h] [rbp-50h]
  struct _KTHREAD *v14; // [rsp+48h] [rbp-40h]
  char v15; // [rsp+98h] [rbp+10h]
  char v16; // [rsp+A0h] [rbp+18h]

  v12 = 0;
  v16 = 0;
  v15 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v2 = (signed __int64 *)(a1 + 46840);
  v3 = KeAbPreAcquire(a1 + 46840, 0LL, 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0, v3, (__int64)v2);
  }
  if ( v3 )
  {
    *((_BYTE *)v3 + 10) = 1;
  }
  if ( *(_BYTE *)(a1 + 46992) )
  {
    v12 = -1073741762;
  }
  else if ( *(_BYTE *)(a1 + 46828) )
  {
    v4 = 0;
    if ( !*(_DWORD *)(a1 + 46824) )
    {
      v4 = -1073741772;
    }
    v12 = v4;
  }
  else
  {
    v16 = 1;
  }
  if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  KeLeaveCriticalRegion();
  v5 = v12;
  if ( v12 >= 0 && v16 == 1 )
  {
    v14 = KeGetCurrentThread();
    --v14->KernelApcDisable;
    v6 = KeAbPreAcquire((__int64)v2, 0LL, 0LL);
    v7 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v2, (char *)v6, (__int64)v2);
    }
    if ( v7 )
    {
      *((_BYTE *)v7 + 10) = 1;
    }
    if ( *(_BYTE *)(a1 + 46828) == 1 )
    {
      goto LABEL_37;
    }
    v8 = *(unsigned int **)a1;
    if ( *(_QWORD *)a1 )
    {
      v9 = sub_1407D4158((unsigned int **)a1);
      v12 = v9;
      if ( v9 >= 0 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      v8 = *(unsigned int **)(a1 + 46832);
      if ( v8 )
      {
        v9 = v12;
LABEL_26:
        if ( (v8[3] & 1) != 0 )
        {
          ExpSetLicenseTamperState(a1, 2);
        }
        if ( !*(_DWORD *)(a1 + 46824) )
        {
          v9 = sub_1407D3CCC((__int64)v8, 1, (void *)(a1 + 24), 0xB6Du, (unsigned int *)(a1 + 46824));
          v12 = v9;
        }
        if ( v9 >= 0 )
        {
          v10 = *(unsigned int *)(a1 + 46824);
          if ( (_DWORD)v10 )
          {
            qsort((void *)(a1 + 24), v10, 0x10uLL, (int (__cdecl *)(const void *, const void *))sub_1407D37E0);
            *(_BYTE *)(a1 + 46828) = 1;
          }
          else
          {
            *(_BYTE *)(a1 + 46828) = 1;
            v12 = -1073741772;
          }
        }
        else if ( v9 == -1073741789 )
        {
          v12 = -1073741762;
          *(_BYTE *)(a1 + 46992) = 1;
          v15 = 1;
        }
        goto LABEL_37;
      }
      v12 = -1073741762;
      *(_BYTE *)(a1 + 46992) = 1;
      v15 = 1;
    }
LABEL_37:
    if ( (_InterlockedExchangeAdd64(v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegion();
    v5 = v12;
  }
  if ( v15 )
  {
    ntoskrnl_24(&KernelLicensingCacheCorrupt);
  }
  return v5;
}
