/*
 * XREFs of NtfsWatchForDeveloperModePresence
 * Callers:
 *     <none>
 * Callees:
 *     NtfsQueryValueKey
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsUpdateDeveloperModeDynamicRegistrySettings
 */

void __fastcall NtfsWatchForDeveloperModePresence(void *a1)
{
  __int64 i; // rbx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-18h] BYREF
  LARGE_INTEGER Interval; // [rsp+50h] [rbp+8h] BYREF

  Interval.QuadPart = -10000000LL;
  SourceString = (UNICODE_STRING)unk_140065B90;
  ExFreePoolWithTag(a1, 0);
  for ( i = -6000000000LL; i < 0; i -= Interval.QuadPart )
  {
    if ( NtfsQueryValueKey(&SourceString, 0LL, 0LL, 0LL, 0LL) >= 0 )
    {
      NtfsSetupWatchForRegistryChanges(SourceString.Buffer, (__int64)NtfsUpdateDeveloperModeDynamicRegistrySettings, 0);
      NtfsUpdateDeveloperModeDynamicRegistrySettings(0LL);
      return;
    }
    KeDelayExecutionThread(0, 0, &Interval);
  }
  dword_1400999B8 &= ~0x20000000u;
}
