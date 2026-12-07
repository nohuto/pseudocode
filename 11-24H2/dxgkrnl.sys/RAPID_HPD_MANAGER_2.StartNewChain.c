/*
 * XREFs of ?StartNewChain@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@W4RAPID_HPD_TRIGGER@@@Z
 * Callers:
 *     ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall RAPID_HPD_MANAGER_2::StartNewChain(__int64 a1, __int64 a2, int a3)
{
  NTSTATUS result; // eax

  result = ExUuidCreate((UUID *)(a1 + 24));
  if ( result < 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 52;
    result = DxgkLogInternalTriageEvent(
               0LL,
               0x40000LL,
               0xFFFFFFFFLL,
               L"Failed to create new activity ID, hack to just increment current Id to make new",
               52LL,
               0LL,
               0LL,
               0LL,
               0LL);
    ++*(_BYTE *)(a1 + 32);
  }
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 48) = a2;
  *(_QWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 40) = 1;
  return result;
}
