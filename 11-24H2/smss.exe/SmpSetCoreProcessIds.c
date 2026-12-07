/*
 * XREFs of SmpSetCoreProcessIds
 * Callers:
 *     SmpExecPgm
 *     SmpTerminateCSR
 * Callees:
 *     SmpDereferenceKnownSubSys
 *     SmpLogFailure
 *     SmpSessionIdToInitialSessionIndex
 */

void __fastcall SmpSetCoreProcessIds(int a1, _BYTE **a2)
{
  __int64 v3; // rbx
  char v4; // r8
  int v5; // ebp
  __int64 v6; // rax
  _QWORD *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx

  v3 = SmpCoreProcessIds + 40LL * (unsigned int)SmpSessionIdToInitialSessionIndex(a1);
  if ( v4 )
  {
    *(_DWORD *)v3 = -1;
  }
  v5 = 0;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  v6 = (__int64)*a2;
  if ( *a2 )
  {
    if ( (*(_BYTE *)(v6 + 8) & 4) != 0 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
      SmpLogFailure((__int64)"SmpSetCoreProcessIds", 1103, -1073741823);
      return;
    }
    _InterlockedIncrement((volatile signed __int32 *)v6);
  }
  v7 = a2;
  v8 = v3 - (_QWORD)a2;
  v9 = 2LL;
  do
  {
    v10 = *(_QWORD *)((char *)v7 + v8 + 24);
    *(_QWORD *)((char *)v7 + v8 + 24) = *v7;
    *v7++ = v10;
    --v9;
  }
  while ( v9 );
  if ( !*(_DWORD *)(v3 + 4) && *(_QWORD *)(v3 + 32) )
  {
    v5 = 1;
    *(_DWORD *)(v3 + 4) = 1;
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v3 + 8));
  if ( v5 == 1 )
  {
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)(v3 + 16));
  }
  if ( *a2 )
  {
    SmpDereferenceKnownSubSys(*a2);
  }
}
