/*
 * XREFs of _ReportBusyInteractionForV2_::_1_::catch$22 @ 0x1803BC9B1
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020D47C (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

__int64 __fastcall ReportBusyInteractionForV2_::_1_::catch_22(__int64 a1, __int64 a2)
{
  const char *v3; // r9

  v3 = (const char *)(unsigned int)*winrt::to_hresult((_DWORD *)(a2 + 176));
  if ( (int)v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      *(wil::details::in1diag3 **)(a2 + 152),
      (void *)0x2EE,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v3);
  return 0LL;
}
