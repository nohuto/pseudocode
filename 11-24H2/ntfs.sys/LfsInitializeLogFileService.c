/*
 * XREFs of LfsInitializeLogFileService
 * Callers:
 *     DriverEntry
 * Callees:
 *     LfsInitializeReservedBuffers
 *     memset
 */

char __fastcall LfsInitializeLogFileService(__int64 (__fastcall *a1)(_QWORD))
{
  unsigned int v2; // r14d
  char v3; // bl
  PVOID PoolWithTag; // rdx
  unsigned __int16 i; // cx

  v2 = NtfsMaxNestingLevel;
  v3 = 0;
  if ( LfsData == 8390660 && (dword_140098D44 & 2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    LfsFlushReserveStacks = 0LL;
    LfsMaxNestingLevel = NtfsMaxNestingLevel;
    memset(&LfsData, 0, 0x80uLL);
    dword_140098D44 = 1;
    LfsData = 8390660;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1), 'IsfL');
    LfsFlushReserveStacks = PoolWithTag;
    if ( PoolWithTag )
    {
      for ( i = 0; i <= v2; ++i )
      {
        *((_QWORD *)PoolWithTag + i) = 0LL;
      }
      if ( (int)LfsInitializeReservedBuffers(qword_140098D48) >= 0 )
      {
        qword_140098DB8 = a1;
        dword_140098D44 = dword_140098D44 & 0xFFFFFFFC | 2;
        LfsUsaSeqNumber = SharedUserData.SystemTime.LowPart;
        v3 = 1;
      }
    }
  }
  if ( !v3 && LfsFlushReserveStacks )
  {
    ExFreePoolWithTag(LfsFlushReserveStacks, 0);
    LfsFlushReserveStacks = 0LL;
  }
  return v3;
}
