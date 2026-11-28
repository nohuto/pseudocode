/*
 * XREFs of Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_InitCoro$2 @ 0x18033104C
 * Callers:
 *     ?ReportDismissInteractionAsync@WindowsTip@UI@Internal@Windows@@YA?AUfire_and_forget@winrt@@Uhstring@6@000@Z @ 0x180331268 (-ReportDismissInteractionAsync@WindowsTip@UI@Internal@Windows@@YA-AUfire_and_forget@winrt@@Uhstr.c)
 * Callees:
 *     Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1 @ 0x1803310E0 (Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx

  v9 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 65) = v9;
  v10 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a3 + 73) = v10;
  v11 = *a6;
  *a6 = 0LL;
  *(_QWORD *)(a3 + 81) = v11;
  v12 = *a7;
  *a7 = 0LL;
  *(_QWORD *)(a3 + 89) = v12;
  *(_QWORD *)a3 = Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 64) = 0;
  return Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync__ResumeCoro_1(a3);
}
