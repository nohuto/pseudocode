/*
 * XREFs of ?QuerySystemMemorySize@VIDMM_GLOBAL@@SA_KPEAX@Z
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int64 __fastcall VIDMM_GLOBAL::QuerySystemMemorySize(void *a1)
{
  __int64 v1; // rbx
  PPHYSICAL_MEMORY_RANGE PhysicalMemoryRanges; // rax
  __int64 v3; // rcx
  __int64 v4; // r8
  LARGE_INTEGER NumberOfBytes; // rcx
  int v6; // r8d

  v1 = 0LL;
  PhysicalMemoryRanges = MmGetPhysicalMemoryRangesEx(0LL);
  if ( PhysicalMemoryRanges )
  {
    NumberOfBytes = PhysicalMemoryRanges->NumberOfBytes;
    v6 = 0;
    while ( NumberOfBytes.QuadPart )
    {
      ++v6;
      v1 += NumberOfBytes.QuadPart;
      NumberOfBytes = PhysicalMemoryRanges[v6].NumberOfBytes;
    }
    ExFreePoolWithTag(PhysicalMemoryRanges, 0);
  }
  else
  {
    _InterlockedIncrement(&dword_14008277C);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 48;
    DxgkLogInternalTriageEvent(
      v3,
      262145LL,
      v4,
      (__int64)L"Couldn't allocate buffer to query system memory size",
      48LL,
      0LL,
      0LL,
      0LL);
    return 0x20000000LL;
  }
  return v1;
}
