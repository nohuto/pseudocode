/*
 * XREFs of ExpWnfDeleteScopeById
 * Callers:
 *     PspDereferenceSessionFinal
 *     PspProcessDelete
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpWnfFindScopeInstance
 *     ExpWnfFreeScopeInstance
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PsGetCurrentServerSiloGlobals
 */

void __fastcall ExpWnfDeleteScopeById(__int64 a1, const void *a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r14
  unsigned __int64 *v8; // rbx
  __int64 *v9; // rax
  __int64 *v10; // rdi
  _EX_RUNDOWN_REF *ScopeInstance; // rax
  _EX_RUNDOWN_REF *v12; // rdi
  _EX_RUNDOWN_REF *v13; // rcx
  unsigned __int64 Count; // rdx
  _EX_RUNDOWN_REF **v15; // rax

  v6 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 110);
  if ( v6 )
  {
    v7 = v6 + 24 * v5;
    v8 = (unsigned __int64 *)(v6 + 8 * (3 * v5 + 4));
    v9 = KeAbPreAcquire((__int64)v8, 0LL, 0LL);
    v10 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, (char *)v9, (__int64)v8);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    ScopeInstance = (_EX_RUNDOWN_REF *)ExpWnfFindScopeInstance((_QWORD **)(v7 + 40), a2, a3);
    v12 = ScopeInstance;
    if ( ScopeInstance )
    {
      v13 = ScopeInstance + 4;
      Count = ScopeInstance[4].Count;
      v15 = (_EX_RUNDOWN_REF **)ScopeInstance[5].Count;
      if ( *(_EX_RUNDOWN_REF **)(Count + 8) != v13 || *v15 != v13 )
      {
        __fastfail(3u);
      }
      *v15 = (_EX_RUNDOWN_REF *)Count;
      *(_QWORD *)(Count + 8) = v15;
      v13->Count = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    if ( v12 )
    {
      ExpWnfFreeScopeInstance(v12, 1);
    }
  }
}
