/*
 * XREFs of WPP_RECORDER_SF__guid__guid__guid_
 * Callers:
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF__guid__guid__guid_(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x200000) != 0 && WPP_GLOBAL_Control->Level >= 3u )
  {
    ndisWppFastTraceMessage(&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids, 0x18u, a6, 16LL, a7, 16LL, a8, 16LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           0x16u,
           (LPGUID)&WPP_84bd40d134543b4dc326a9a718d945dc_Traceguids,
           0x18u,
           a6,
           16LL,
           a7,
           16LL,
           a8,
           16LL,
           0LL);
}
