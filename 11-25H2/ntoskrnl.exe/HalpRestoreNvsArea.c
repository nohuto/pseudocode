/*
 * XREFs of HalpRestoreNvsArea
 * Callers:
 *     HalpAcpiPostSleep
 * Callees:
 *     RtlCopyDeviceMemory
 */

__int64 HalpRestoreNvsArea()
{
  unsigned int v0; // edi
  unsigned int i; // esi
  __int64 v2; // rbx
  __int64 result; // rax

  v0 = 0;
  if ( !HalpDisableNvsSaveRestore )
  {
    for ( i = 0; i < HalpNvsRegionCount; v0 += *(_DWORD *)(HalpNvsRegionData + 8 * v2 + 8) )
    {
      v2 = 3LL * i;
      RtlCopyDeviceMemory(
        *(volatile void **)(HalpNvsRegionData + 24LL * i + 16),
        (const volatile void *)(HalpNvsPreservedData + v0),
        *(unsigned int *)(HalpNvsRegionData + 24LL * i + 8));
      result = HalpNvsRegionData;
      ++i;
    }
  }
  return result;
}
