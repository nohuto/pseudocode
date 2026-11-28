/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_InitCoro$2 @ 0x180326828
 * Callers:
 *     ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z @ 0x1803274DC (-InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget@winr.c)
 * Callees:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x1803268A0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeCoro$1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__InitCoro_2(
        _BYTE *a1,
        _DWORD *a2,
        char *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v6; // rax
  __int64 v7; // r8

  v6 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 1281) = v6;
  v7 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a3 + 1289) = v7;
  *(_QWORD *)a3 = Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1;
  *((_DWORD *)a3 + 2) = *a2 != 0 ? 2 : 65538;
  *a1 = 0;
  a3[1280] = 0;
  return Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1(a3);
}
