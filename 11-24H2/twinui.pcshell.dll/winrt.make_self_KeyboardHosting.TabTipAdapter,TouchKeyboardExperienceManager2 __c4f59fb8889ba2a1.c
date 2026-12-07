/*
 * XREFs of ??$make_self@UTabTipAdapter@KeyboardHosting@@PEAVTouchKeyboardExperienceManager2@@PEAUIShellKeyboardHostingPolicy@2Shell@Internal@Windows@@PEAUIDesktopKeyboardHostingPolicy@2567@PEAUIInputInjectionValidityHelper@2567@@winrt@@YA?AU?$com_ptr@UTabTipAdapter@KeyboardHosting@@@0@$$QEAPEAVTouchKeyboardExperienceManager2@@$$QEAPEAUIShellKeyboardHostingPolicy@KeyboardHosting@Shell@Internal@Windows@@$$QEAPEAUIDesktopKeyboardHostingPolicy@4567@$$QEAPEAUIInputInjectionValidityHelper@4567@@Z
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ??0?$heap_implements@UTabTipAdapter@KeyboardHosting@@@impl@winrt@@QEAA@PEAUIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@PEAUIShellKeyboardHostingPolicy@4567@PEAUIDesktopKeyboardHostingPolicy@4567@PEAUIInputInjectionValidityHelper@4567@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
KeyboardHosting::TabTipAdapter **__fastcall winrt::make_self<KeyboardHosting::TabTipAdapter,TouchKeyboardExperienceManager2 *,Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy *,Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy *,Windows::Internal::Shell::KeyboardHosting::IInputInjectionValidityHelper *>(
        KeyboardHosting::TabTipAdapter **a1,
        _QWORD *a2,
        struct Windows::Internal::Shell::KeyboardHosting::IShellKeyboardHostingPolicy **a3,
        struct Windows::Internal::Shell::KeyboardHosting::IDesktopKeyboardHostingPolicy **a4,
        __int64 *a5)
{
  KeyboardHosting::TabTipAdapter *v10; // [rsp+50h] [rbp+8h]

  v10 = (KeyboardHosting::TabTipAdapter *)operator new(1104LL);
  *a1 = winrt::impl::heap_implements<KeyboardHosting::TabTipAdapter>::heap_implements<KeyboardHosting::TabTipAdapter>(
          v10,
          (struct Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost *)((*a2 + 144LL) & -(__int64)(*a2 != 0LL)),
          *a3,
          *a4,
          *a5);
  return a1;
}
