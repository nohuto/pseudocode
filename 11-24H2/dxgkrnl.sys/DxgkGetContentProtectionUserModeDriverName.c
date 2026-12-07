/*
 * XREFs of DxgkGetContentProtectionUserModeDriverName
 * Callers:
 *     DpiMiracastQueryMiracastSupportForFDO
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetContentProtectionUserModeDriverName(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 3176);
  if ( v1 )
  {
    return v1 + 640;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1375;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"The selected adapter is display only adapter",
    1375LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return 0LL;
}
