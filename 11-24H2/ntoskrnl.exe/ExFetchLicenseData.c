/*
 * XREFs of ExFetchLicenseData
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall ExFetchLicenseData(void *a1, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rsi
  __int64 v7; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // r15
  unsigned int *v11; // rdx
  unsigned int v12; // [rsp+70h] [rbp+18h]

  v12 = 0;
  v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 109);
  if ( !v7 )
  {
    return 3221225485LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v10 = KeAbPreAcquire(v6 + 46840, 0LL, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 46840), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)(v6 + 46840), 0, v10, v6 + 46840);
  }
  if ( v10 )
  {
    *((_BYTE *)v10 + 10) = 1;
  }
  if ( *(_BYTE *)(v6 + 46992) )
  {
    goto LABEL_8;
  }
  v11 = *(unsigned int **)(v6 + 46832);
  if ( *(_QWORD *)v6 )
  {
    v11 = *(unsigned int **)v6;
  }
  if ( !v11 )
  {
LABEL_8:
    v12 = -1073741595;
  }
  else
  {
    *a3 = *v11;
    if ( a1 && a2 && a2 >= *v11 )
    {
      memmove(a1, v11, *v11);
      if ( a2 >= 0x14 )
      {
        *((_DWORD *)a1 + 3) &= ~1u;
      }
    }
    else
    {
      v12 = -1073741789;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 46840), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)(v6 + 46840));
  }
  KeAbPostRelease(v6 + 46840);
  KeLeaveCriticalRegion();
  return v12;
}
