/*
 * XREFs of MiLockWorkingSetCoreShared
 * Callers:
 *     MiCountWslesInPageTableRange
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 */

__int64 __fastcall MiLockWorkingSetCoreShared(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  int v5; // ett

  if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
  {
    v2 = &unk_140E38900;
  }
  else
  {
    v2 = (_DWORD *)(a1 + 256);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(v2);
    LODWORD(result) = *v2 & 0x7FFFFFFF;
    while ( 1 )
    {
      v4 = (unsigned int)(result + 1);
      v5 = result;
      result = (unsigned int)_InterlockedCompareExchange(v2, v4, result);
      if ( v5 == (_DWORD)result )
      {
        break;
      }
      if ( (int)result < 0 )
      {
        LOBYTE(v4) = -1;
        return ExpWaitForSpinLockSharedAndAcquire(v2, v4);
      }
    }
  }
  else
  {
    LOBYTE(a2) = -1;
    return ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v2, a2);
  }
  return result;
}
