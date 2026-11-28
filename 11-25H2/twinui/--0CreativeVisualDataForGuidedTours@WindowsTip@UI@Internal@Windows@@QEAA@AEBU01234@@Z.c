/*
 * XREFs of ??0CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z @ 0x180342314
 * Callers:
 *     ??$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@2345@@std@@YA?AU?$pair@UCreativeMetadata@WindowsTip@UI@Internal@Windows@@UCreativeVisualDataForGuidedTours@2345@@0@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuidedTours@3456@@Z @ 0x180342224 (--$make_pair@AEAUCreativeMetadata@WindowsTip@UI@Internal@Windows@@AEAUCreativeVisualDataForGuide.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1802030A4 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQEAU12345@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_KAEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@1@Z @ 0x180341FCC (--$_Construct_n@AEBQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@AEBQ.c)
 */

// Hidden C++ exception states: #wind=6
Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *__fastcall Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours::CreativeVisualDataForGuidedTours(
        Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *this,
        const struct Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 24),
    (winrt::impl **)a2 + 3);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 32),
    (winrt::impl **)a2 + 4);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 40),
    (winrt::impl **)a2 + 5);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 48),
    (winrt::impl **)a2 + 6);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 56),
    (winrt::impl **)a2 + 7);
  winrt::hstring::hstring(
    (Windows::Internal::UI::WindowsTip::CreativeVisualDataForGuidedTours *)((char *)this + 64),
    (winrt::impl **)a2 + 8);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Construct_n<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours * const &,Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours * const &>(
    (Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)this + 9,
    0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)a2 + 10) - *((_QWORD *)a2 + 9)) >> 4),
    (winrt::impl ***)a2 + 9,
    (winrt::impl ***)a2 + 10);
  return this;
}
