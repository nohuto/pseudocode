/*
 * XREFs of HvpIncrementalLogFileEnumeratorAdvance
 * Callers:
 *     HvpAnalyzeSingleLogFile
 *     HvpApplyIncrementalLogFile
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvpIsLogEntryHeaderCoherent
 *     HvpIsMetadataArrayCoherent
 *     HvpLogEntryCheckDataChecksum
 *     HvpReadLogEntryHeader
 */

__int64 __fastcall HvpIncrementalLogFileEnumeratorAdvance(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  unsigned int v3; // ebx
  int LogEntryHeader; // ecx
  __int128 v8; // [rsp+38h] [rbp-38h] BYREF
  __int128 v9; // [rsp+48h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  v2 = *(_DWORD *)a1;
  v3 = 0;
  v10 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !v2 || v2 + 40 < v2 )
  {
    return (unsigned int)-2147483622;
  }
  LogEntryHeader = HvpReadLogEntryHeader(v2, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), (__int64)&v8);
  if ( LogEntryHeader >= 0 )
  {
    if ( !HvpIsLogEntryHeaderCoherent(&v8, v2) || HIDWORD(v8) != *(_DWORD *)(a1 + 4) )
    {
      return (unsigned int)-2147483622;
    }
    LogEntryHeader = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 16));
    if ( LogEntryHeader >= 0 )
    {
      if ( HvpIsMetadataArrayCoherent((unsigned int *)&v8, 40LL, DWORD1(v9))
        && HvpLogEntryCheckDataChecksum(0LL, SDWORD1(v8), (__int64)&v8) )
      {
        ++*(_DWORD *)(a1 + 4);
        *(_DWORD *)a1 = v2 + DWORD1(v8);
        *a2 = 0LL;
        return v3;
      }
      return (unsigned int)-2147483622;
    }
  }
  v3 = -2147483622;
  if ( LogEntryHeader != -1073741807 )
  {
    return (unsigned int)-1073741491;
  }
  return v3;
}
