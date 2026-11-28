/*
 * XREFs of SystemSettings::Personalization::LockScreenWidgetPicker::Open$_InitCoro$2_0 @ 0x1801C13FC
 * Callers:
 *     ?Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA?AUfire_and_forget@winrt@@PEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C23B0 (-Open@LockScreenWidgetPicker@Personalization@SystemSettings@@IEAA-AUfire_and_forget_ea_1801C23B0.c)
 * Callees:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::Open__InitCoro_2_0(
        _DWORD *a1,
        char *a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  *(_QWORD *)(a2 + 785) = a6;
  *(_QWORD *)(a2 + 793) = a4;
  *(_OWORD *)(a2 + 801) = 0LL;
  *(_QWORD *)(a2 + 817) = 0LL;
  *(_QWORD *)(a2 + 825) = 0LL;
  *(_OWORD *)(a2 + 801) = *(_OWORD *)a5;
  *(_OWORD *)(a2 + 817) = *(_OWORD *)(a5 + 16);
  *(_QWORD *)(a5 + 16) = 0LL;
  *(_QWORD *)(a5 + 24) = 7LL;
  *(_WORD *)a5 = 0;
  *(_QWORD *)a2 = SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_0;
  *((_DWORD *)a2 + 2) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  a2[784] = 0;
  return SystemSettings::Personalization::LockScreenWidgetPicker::Open__ResumeCoro_1_0(a2);
}
