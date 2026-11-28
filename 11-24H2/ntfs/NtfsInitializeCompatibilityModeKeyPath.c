/*
 * XREFs of NtfsInitializeCompatibilityModeKeyPath @ 0x1400BBE74
 * Callers:
 *     NtfsUpdateDisableLastAccessValue @ 0x1400E5160 (NtfsUpdateDisableLastAccessValue.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 NtfsInitializeCompatibilityModeKeyPath()
{
  __int64 v0; // rax
  NTSTATUS PersistedStateLocation; // ebx
  ULONG BufferLengthOut; // [rsp+50h] [rbp+8h] BYREF

  BufferLengthOut = 0;
  v0 = -1LL;
  do
    ++v0;
  while ( NtfsCompatibilityModeKeyPath[v0] );
  if ( v0 )
    return 0LL;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"FileSystem",
                             0LL,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\FileSystem",
                             LocationTypeRegistry,
                             NtfsCompatibilityModeKeyPath,
                             0x104u,
                             &BufferLengthOut);
  if ( PersistedStateLocation < 0 )
    memset(NtfsCompatibilityModeKeyPath, 0, sizeof(NtfsCompatibilityModeKeyPath));
  if ( NtfsStatusDebugFlags
    && PersistedStateLocation != 294
    && PersistedStateLocation
    && (unsigned int)(PersistedStateLocation - 298) > 1
    && (unsigned int)PersistedStateLocation < 0xFFFFFFED
    && PersistedStateLocation != -1073741608
    && PersistedStateLocation != -1073741802
    && PersistedStateLocation != -1073741807
    && (unsigned int)(PersistedStateLocation + 2147483643) > 1
    && PersistedStateLocation != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, PersistedStateLocation, 0x1A1DE3u);
  }
  return (unsigned int)PersistedStateLocation;
}
