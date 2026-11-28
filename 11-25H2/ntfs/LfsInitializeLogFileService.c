/*
 * XREFs of LfsInitializeLogFileService @ 0x14012879C
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     memset @ 0x14005AF40 (memset.c)
 *     LfsInitializeReservedBuffers @ 0x1401289AC (LfsInitializeReservedBuffers.c)
 */

char __fastcall LfsInitializeLogFileService(__int64 (__fastcall *a1)(_QWORD))
{
  unsigned int v2; // r14d
  char v3; // bl
  PVOID PoolWithTag; // rdx
  unsigned __int16 i; // cx

  v2 = NtfsMaxNestingLevel;
  v3 = 0;
  if ( LfsData == 8390660 && (dword_140098D04 & 2) != 0 )
  {
    v3 = 1;
  }
  else
  {
    LfsFlushReserveStacks = 0LL;
    LfsMaxNestingLevel = NtfsMaxNestingLevel;
    memset(&LfsData, 0, 0x80uLL);
    dword_140098D04 = 1;
    LfsData = 8390660;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * (unsigned int)(NtfsMaxNestingLevel + 1), 0x4973664Cu);
    LfsFlushReserveStacks = PoolWithTag;
    if ( PoolWithTag )
    {
      for ( i = 0; i <= v2; ++i )
        *((_QWORD *)PoolWithTag + i) = 0LL;
      if ( (int)LfsInitializeReservedBuffers(&unk_140098D08, PoolWithTag) >= 0 )
      {
        qword_140098D78 = a1;
        dword_140098D04 = dword_140098D04 & 0xFFFFFFFC | 2;
        LfsUsaSeqNumber = MEMORY[0xFFFFF78000000014];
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
