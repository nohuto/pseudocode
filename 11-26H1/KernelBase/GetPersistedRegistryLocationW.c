/*
 * XREFs of GetPersistedRegistryLocationW @ 0x1800E9EF0
 * Callers:
 *     GetPersistedRegistryValueW @ 0x1800E43D0 (GetPersistedRegistryValueW.c)
 *     DeletePersistedRegistryValue @ 0x180136E70 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x180137140 (SetPersistedRegistryValue.c)
 *     ??0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z @ 0x180176420 (--0PersistedRegistryKeyPath@details@tip2@@QEAA@PEBG_N@Z.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall GetPersistedRegistryLocationW(
        const WCHAR *a1,
        const WCHAR *a2,
        WCHAR *TargetPath,
        ULONG BufferLengthIn,
        ULONG *BufferLengthOut)
{
  NTSTATUS PersistedStateLocation; // eax

  PersistedStateLocation = RtlGetPersistedStateLocation(
                             a1,
                             0LL,
                             a2,
                             LocationTypeRegistry,
                             TargetPath,
                             BufferLengthIn,
                             BufferLengthOut);
  return RtlNtStatusToDosError(PersistedStateLocation);
}
