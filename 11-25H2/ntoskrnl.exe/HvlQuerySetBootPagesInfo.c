/*
 * XREFs of HvlQuerySetBootPagesInfo
 * Callers:
 *     ExpQuerySystemInformation
 *     NtSetSystemInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 *     memmove
 */

__int64 __fastcall HvlQuerySetBootPagesInfo(_DWORD *a1, unsigned int a2, char a3, char a4, unsigned int *a5)
{
  unsigned int v5; // edi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v10; // rax
  signed __int8 v11; // cf
  __int64 *v12; // rsi
  unsigned int v13; // esi

  v5 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741790;
  }
  else if ( (HvlpFlags & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v10 = KeAbPreAcquire((__int64)&HvlpBootPagesInfo, 0LL, 0LL);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&HvlpBootPagesInfo, 0LL);
    v12 = v10;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx(&HvlpBootPagesInfo, (char *)v10, (__int64)&HvlpBootPagesInfo);
    }
    if ( v12 )
    {
      *((_BYTE *)v12 + 10) = 1;
    }
    if ( a4 )
    {
      if ( byte_140F8F188 && !byte_140F8F189 && *(_DWORD *)qword_140F8F1A0 )
      {
        v13 = 8 * *(_DWORD *)qword_140F8F1A0 + 8;
        if ( v13 <= a2 )
        {
          memmove(a1, qword_140F8F1A0, v13);
        }
        else
        {
          v5 = -1073741789;
        }
        *a5 = v13;
      }
      else
      {
        *a5 = 0;
      }
    }
    else if ( byte_140F8F188 && !byte_140F8F189 && *(_DWORD *)qword_140F8F1A0 )
    {
      if ( a2 == 16 && a1 && !*a1 )
      {
        ExFreePoolWithTag(qword_140F8F1A0, ' LVH');
        qword_140F8F1A0 = 0LL;
        byte_140F8F189 = 1;
        KeSetEvent(qword_140F8F190, 0, 0);
      }
      else
      {
        v5 = -1073741811;
      }
    }
    else
    {
      v5 = -1073700861;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HvlpBootPagesInfo, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HvlpBootPagesInfo);
    }
    KeAbPostRelease((ULONG_PTR)&HvlpBootPagesInfo);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v5;
}
