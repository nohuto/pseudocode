/*
 * XREFs of NtfsQueryModuleInformation
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryModuleInformation(PVOID *a1, unsigned int *a2)
{
  int ModuleInformation; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  PVOID PoolWithTag; // rax
  char v9; // cl
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  ModuleInformation = RtlQueryModuleInformation((__int64)&NumberOfBytes, 272LL, 0LL);
  v5 = ModuleInformation;
  if ( ModuleInformation < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)ModuleInformation >= 0xFFFFFFED
      || ModuleInformation == -1073741802
      || ModuleInformation == -1073741807
      || (unsigned int)(ModuleInformation + 2147483643) <= 1
      || ModuleInformation == -1073741608 )
    {
      return v5;
    }
    v6 = 4330462;
    goto LABEL_9;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)NumberOfBytes, 'cFtN');
  *a1 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( !NtfsStatusDebugFlags )
    {
      return v5;
    }
    v6 = 4330476;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v5 = RtlQueryModuleInformation((__int64)&NumberOfBytes, 272LL, (__int64)PoolWithTag);
  if ( (v5 & 0x80000000) != 0 )
  {
    ExFreePoolWithTag(*a1, 0);
    v9 = NtfsStatusDebugFlags;
    *a1 = 0LL;
    if ( !v9 || v5 >= 0xFFFFFFED || v5 == -1073741802 || v5 == -1073741807 || v5 + 2147483643 <= 1 || v5 == -1073741608 )
    {
      return v5;
    }
    v6 = 4330492;
    goto LABEL_9;
  }
  *a2 = (unsigned int)NumberOfBytes / 0x110;
  return 0LL;
}
