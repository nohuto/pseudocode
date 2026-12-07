/*
 * XREFs of CmpAcceptBoot
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpAcquireShutdownRundown
 *     CmpGetNextActiveHive
 *     CmpReleaseShutdownRundown
 *     CmpSaveBootControlSet
 *     CmpTrimHive
 *     CmpUpdateReorganizeRegistryValues
 *     KeCommitSmtState
 *     PsIsCurrentThreadInServerSilo
 */

__int64 __fastcall CmpAcceptBoot(__int16 a1)
{
  unsigned int v2; // ebx
  unsigned __int16 v3; // bx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v10; // rdi

  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 0;
  }
  else if ( _InterlockedExchange(&CmBootAcceptFirstTime, 0) )
  {
    v3 = a1 - 4096;
    if ( v3 )
    {
      KeCommitSmtState();
      if ( CmpLKGEnabled )
      {
        v2 = CmpSaveBootControlSet(v3);
      }
      else
      {
        v2 = 0;
      }
      guard_dispatch_icall_no_overrides(v4);
      if ( CmpAccessBitForPhase != 2 )
      {
        CmpAccessBitForPhase = 2;
        if ( (unsigned __int8)CmpAcquireShutdownRundown(v6, v5, v7) )
        {
          for ( i = 0LL; ; i = v10 )
          {
            NextActiveHive = CmpGetNextActiveHive(i);
            v10 = (_EX_RUNDOWN_REF *)NextActiveHive;
            if ( !NextActiveHive )
            {
              break;
            }
            if ( (NextActiveHive[20] & 0x10) == 0 )
            {
              CmpTrimHive(NextActiveHive);
            }
          }
          CmpUpdateReorganizeRegistryValues();
          CmpReleaseShutdownRundown();
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return v2;
}
