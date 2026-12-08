/*
 * XREFs of PspLockJobsAndProcessExclusive
 * Callers:
 *     PspAssignProcessToJob
 *     PspJobDelete
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     PspLockJobChain
 */

void __fastcall PspLockJobsAndProcessExclusive(unsigned int *a1, __int64 a2, struct _KTHREAD *a3, char a4)
{
  char v4; // bp
  unsigned __int64 *v6; // rsi
  __int64 *v7; // rax
  __int64 *v8; // rbx
  unsigned int i; // ebx
  _EJOB *v10; // rcx

  --a3->SpecialApcDisable;
  v4 = a4 & 1;
  if ( a2 )
  {
    v6 = (unsigned __int64 *)(a2 + 456);
    v7 = KeAbPreAcquire(a2 + 456, 0LL);
    v8 = v7;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v6, (char *)v7, (__int64)v6);
    }
    if ( v8 )
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  for ( i = 0; i < *a1; ++i )
  {
    v10 = *(_EJOB **)&a1[4 * i + 2];
    if ( LOBYTE(a1[4 * i + 4]) )
    {
      PspLockJobChain(v10, 0LL, v4);
    }
    else
    {
      ExAcquireResourceExclusiveLite(&v10->JobLock, 1u);
    }
  }
}
