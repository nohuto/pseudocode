/*
 * XREFs of SnapInteraction::SendTelemetryAsync$_InitCoro$2
 * Callers:
 *     ?SendTelemetryAsync@SnapInteraction@@YA?AUfire_and_forget@winrt@@U?$com_ptr@UIApplicationView@@@3@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@chrono@std@@@Z
 * Callees:
 *     SnapInteraction::SendTelemetryAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall SnapInteraction::SendTelemetryAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5)
{
  __int64 v5; // rax

  v5 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 17) = v5;
  *(_QWORD *)(a3 + 25) = *a5;
  *(_QWORD *)a3 = SnapInteraction::SendTelemetryAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 16) = 0;
  SnapInteraction::SendTelemetryAsync__ResumeCoro_1(a3);
}
