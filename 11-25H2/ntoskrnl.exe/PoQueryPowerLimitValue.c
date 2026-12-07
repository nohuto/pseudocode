/*
 * XREFs of PoQueryPowerLimitValue
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PopAcquireRwLockExclusive
 *     PopPowerLimitUpdatePendingEvents
 *     PopReleaseRwLock
 */

NTSTATUS PoQueryPowerLimitValue(PVOID PowerLimitRequest, ULONG ValueCount, PPOWER_LIMIT_VALUE Values)
{
  __int64 v6; // rdi
  ULONG v7; // ecx
  unsigned int i; // eax
  __int64 v9; // r8
  NTSTATUS v10; // ebx

  if ( !PowerLimitRequest || !ValueCount || !Values )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = *((_QWORD *)PowerLimitRequest + 8);
  PopAcquireRwLockExclusive((unsigned __int64 *)(v6 + 32));
  if ( *((_BYTE *)PowerLimitRequest + 16) && *(_BYTE *)(v6 + 48) )
  {
    v7 = 0;
LABEL_7:
    if ( v7 >= ValueCount )
    {
      ++*(_DWORD *)(v6 + 180);
      PopReleaseRwLock((signed __int64 *)(v6 + 32));
      v10 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v6 + 120), ValueCount, Values);
      PopAcquireRwLockExclusive((unsigned __int64 *)(v6 + 32));
      --*(_DWORD *)(v6 + 180);
      PopPowerLimitUpdatePendingEvents(v6);
    }
    else
    {
      for ( i = 0; i < *((_DWORD *)PowerLimitRequest + 8); ++i )
      {
        v9 = *((_QWORD *)PowerLimitRequest + 5);
        if ( Values[v7].Type == *(_DWORD *)(v9 + 16LL * i) && Values[v7].DomainId == *(_DWORD *)(v9 + 16LL * i + 4) )
        {
          ++v7;
          goto LABEL_7;
        }
      }
      v10 = STATUS_NOT_SUPPORTED;
    }
  }
  else
  {
    v10 = STATUS_TOO_LATE;
  }
  PopReleaseRwLock((signed __int64 *)(v6 + 32));
  return v10;
}
