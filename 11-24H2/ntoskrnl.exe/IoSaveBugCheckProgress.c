/*
 * XREFs of IoSaveBugCheckProgress
 * Callers:
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 *     IoAddPagesForPartialKernelDump
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IoWriteCrashDump
 *     KeBugCheck2
 *     KiBugCheckWriteCrashDump
 *     KiDisplayBlueScreen
 *     KiUpdateBugcheckRecoveryProgress
 * Callees:
 *     __security_check_cookie
 *     IoUpdateBugCheckProgressEnvVariable
 *     WheaLogInternalEvent
 */

void __fastcall IoSaveBugCheckProgress(int a1)
{
  int v2; // ecx
  int v3; // edx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+40h] [rbp-18h]
  int v6; // [rsp+44h] [rbp-14h]

  if ( CrashdmpDumpBlock )
  {
    v2 = *(_DWORD *)(CrashdmpDumpBlock + 1404);
    if ( (v2 & 0x860000) == 0 )
    {
      *(_DWORD *)(CrashdmpDumpBlock + 1404) = v2 ^ ((unsigned __int16)a1 ^ (unsigned __int16)v2) & 0x1FF;
      IoUpdateBugCheckProgressEnvVariable();
    }
    if ( a1 == 4 )
    {
      v3 = 4 - *(_DWORD *)(CrashdmpDumpBlock + 1336);
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 40;
      Entry.Header.Id = WheaEventLogEntryIdSELBugCheckProgress;
      Entry.Header.OwnerTag = 8961 - (v3 != 0);
      Entry.Header.Flags.AsULONG = 24;
      Entry.Header.PayloadLength = 8;
      v6 = *(_DWORD *)(CrashdmpDumpBlock + 1404);
      v5 = *(_DWORD *)(CrashdmpDumpBlock + 24);
      WheaLogInternalEvent(&Entry);
    }
  }
}
