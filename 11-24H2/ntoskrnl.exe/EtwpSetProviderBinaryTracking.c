/*
 * XREFs of EtwpSetProviderBinaryTracking
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpGetNextGuidEntry
 *     EtwpReleaseLoggerContext
 *     EtwpTrackGuidEntryRegistrations
 */

__int64 __fastcall EtwpSetProviderBinaryTracking(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v5; // ebx
  unsigned int *v6; // rax
  unsigned int *v7; // rdi
  _DWORD *i; // rdx
  _QWORD *NextGuidEntry; // rax
  _DWORD *v10; // rsi
  _DWORD *j; // rdx
  _QWORD *v12; // rax
  _DWORD *v13; // rsi

  v5 = 0;
  v6 = EtwpAcquireLoggerContextByLoggerId(a1, a2, 0);
  v7 = v6;
  if ( v6 )
  {
    if ( a3 )
    {
      _InterlockedOr((volatile signed __int32 *)v6 + 204, 0x2000000u);
      for ( i = 0LL; ; i = v10 )
      {
        NextGuidEntry = EtwpGetNextGuidEntry(a1, i, 0);
        v10 = NextGuidEntry;
        if ( !NextGuidEntry )
        {
          break;
        }
        EtwpTrackGuidEntryRegistrations(v7, NextGuidEntry, 0);
      }
      for ( j = 0LL; ; j = v13 )
      {
        v12 = EtwpGetNextGuidEntry(a1, j, 2u);
        v13 = v12;
        if ( !v12 )
        {
          break;
        }
        EtwpTrackGuidEntryRegistrations(v7, v12, 2);
      }
    }
    else
    {
      _InterlockedAnd((volatile signed __int32 *)v6 + 204, 0xFDFFFFFF);
    }
    EtwpReleaseLoggerContext(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}
