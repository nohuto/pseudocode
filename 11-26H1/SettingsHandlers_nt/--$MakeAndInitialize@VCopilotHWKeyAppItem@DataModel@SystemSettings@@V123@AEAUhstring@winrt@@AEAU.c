/*
 * XREFs of ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z @ 0x18017A03C
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x180184448 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001FDE4 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180119E98 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA@XZ @ 0x18017B3B0 (--0CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CopilotHWKeyAppItem,SystemSettings::DataModel::CopilotHWKeyAppItem,winrt::hstring &,winrt::hstring &,winrt::hstring &,winrt::hstring &>(
        __int64 *a1,
        struct winrt::hstring *a2,
        winrt::impl **a3,
        winrt::impl **a4,
        struct winrt::hstring *a5)
{
  void *v8; // rax
  int v9; // ebx
  __int64 v10; // r15
  __int64 (__fastcall *v11)(__int64, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *); // r14
  winrt::hstring *v12; // rsi
  winrt::hstring *v13; // rdi
  winrt::hstring *v14; // rbx
  winrt::hstring *v15; // rax
  __int64 v16; // rax
  _BYTE v18[8]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v20[8]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[8]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h]
  _BYTE *v23; // [rsp+58h] [rbp-28h]
  _BYTE *v24; // [rsp+60h] [rbp-20h]
  _BYTE *v25; // [rsp+68h] [rbp-18h]
  void *v26; // [rsp+C0h] [rbp+40h] BYREF
  struct winrt::hstring *v27; // [rsp+C8h] [rbp+48h]

  v27 = a2;
  *a1 = 0LL;
  v8 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v8;
  if ( v8 )
  {
    v10 = SystemSettings::DataModel::CopilotHWKeyAppItem::CopilotHWKeyAppItem((SystemSettings::DataModel::CopilotHWKeyAppItem *)v8);
    v22 = v10;
    v26 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *))(*(_QWORD *)v10 + 184LL);
    v23 = v19;
    v12 = winrt::hstring::hstring((winrt::hstring *)v19, (winrt::impl **)a5);
    v24 = v20;
    v13 = winrt::hstring::hstring((winrt::hstring *)v20, a4);
    v25 = v21;
    v14 = winrt::hstring::hstring((winrt::hstring *)v21, a3);
    v15 = winrt::hstring::hstring((winrt::hstring *)v18, (winrt::impl **)v27);
    v9 = v11(v10, v15, v14, v13, v12);
    v16 = *(_QWORD *)v10;
    if ( v9 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(v16 + 8))(v10);
      *a1 = v10;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v9 = 0;
    }
    else
    {
      (*(void (__fastcall **)(__int64))(v16 + 16))(v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v26);
  return (unsigned int)v9;
}
