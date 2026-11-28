/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_InitCoro$2 @ 0x180327A74
 * Callers:
 *     ?ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@PEBG@Z @ 0x180328048 (-ProcessActivationAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget.c)
 * Callees:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync$_ResumeCoro$1 @ 0x180327AD0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ProcessActivationAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  *(_QWORD *)(a3 + 481) = a4;
  *(_QWORD *)a3 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1;
  *(_DWORD *)(a3 + 8) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  *(_BYTE *)(a3 + 480) = 0;
  return Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ProcessActivationAsync__ResumeCoro_1(a3);
}
