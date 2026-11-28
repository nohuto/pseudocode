/*
 * XREFs of ?_SetupPickerOptions@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXPEAUIFileOpenPicker@Pickers@Storage@Windows@@@Z @ 0x18022D9B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z @ 0x1802270D8 (--$-0$0P@@StringReference@Internal@Windows@@QEAA@AEAY0P@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPickerOptions(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        struct Windows::Storage::Pickers::IFileOpenPicker *a2)
{
  void (__fastcall *v3)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING); // rbx
  HSTRING *v4; // rax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF

  v3 = *(void (__fastcall **)(struct Windows::Storage::Pickers::IFileOpenPicker *, HSTRING))(*(_QWORD *)a2 + 72LL);
  v4 = Windows::Internal::StringReference::StringReference(&string, L"LockScreenPage");
  v3(a2, *v4);
}
