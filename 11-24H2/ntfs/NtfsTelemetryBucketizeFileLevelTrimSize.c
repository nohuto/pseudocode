/*
 * XREFs of NtfsTelemetryBucketizeFileLevelTrimSize @ 0x140251678
 * Callers:
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsTelemetryBucketizeFileLevelTrimSize(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 *v4; // r9

  result = 0LL;
  v4 = (unsigned __int64 *)&FileLevelTrimByteCountBuckets;
  while ( a2 >= *v4 )
  {
    result = (unsigned int)(result + 1);
    ++v4;
    if ( (unsigned int)result >= 0xB )
    {
      result = (unsigned int)result;
      if ( (unsigned int)result >= 0xC )
        return result;
      break;
    }
  }
  *(_QWORD *)(a3 + 8 * result) += a1;
  return result;
}
