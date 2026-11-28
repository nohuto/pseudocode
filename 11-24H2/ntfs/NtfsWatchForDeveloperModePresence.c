/*
 * XREFs of NtfsWatchForDeveloperModePresence @ 0x1400E74A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetupWatchForRegistryChanges @ 0x1400E4E00 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings @ 0x1400E5010 (NtfsUpdateDeveloperModeDynamicRegistrySettings.c)
 *     NtfsQueryValueKey @ 0x140286E00 (NtfsQueryValueKey.c)
 */

void __fastcall NtfsWatchForDeveloperModePresence(void *a1)
{
  __int64 i; // rbx
  PCWSTR SourceString[2]; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  *(_OWORD *)SourceString = unk_140065B90;
  ExFreePoolWithTag(a1, 0);
  for ( i = -6000000000LL; i < 0; i -= Interval.QuadPart )
  {
    if ( (int)NtfsQueryValueKey(SourceString, 0LL, 0LL, 0LL, 0LL) >= 0 )
    {
      NtfsSetupWatchForRegistryChanges(SourceString[1], (__int64)NtfsUpdateDeveloperModeDynamicRegistrySettings, 0);
      NtfsUpdateDeveloperModeDynamicRegistrySettings();
      return;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  dword_1400999B8 &= ~0x20000000u;
}
