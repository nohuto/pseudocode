/*
 * XREFs of ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ
 * Callees:
 *     ??0CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CopilotHWKeyAppItem,SystemSettings::DataModel::CopilotHWKeyAppItem,winrt::hstring &,winrt::hstring &,winrt::hstring &,winrt::hstring &>(
        RTL_SRWLOCK **a1,
        struct winrt::hstring *a2,
        winrt::impl **a3,
        winrt::impl **a4,
        struct winrt::hstring *a5)
{
  RTL_SRWLOCK *v8; // rax
  int v9; // ebx
  RTL_SRWLOCK *v10; // r15
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *); // r14
  winrt::hstring *v12; // rsi
  winrt::hstring *v13; // rdi
  winrt::hstring *v14; // rbx
  winrt::hstring *v15; // rax
  void (__fastcall **Ptr)(RTL_SRWLOCK *); // rax
  char v18[8]; // [rsp+30h] [rbp-50h] BYREF
  char v19[8]; // [rsp+38h] [rbp-48h] BYREF
  char v20[8]; // [rsp+40h] [rbp-40h] BYREF
  char v21[8]; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v22; // [rsp+50h] [rbp-30h]
  char *v23; // [rsp+58h] [rbp-28h]
  char *v24; // [rsp+60h] [rbp-20h]
  char *v25; // [rsp+68h] [rbp-18h]
  RTL_SRWLOCK *v26; // [rsp+C0h] [rbp+40h] BYREF
  struct winrt::hstring *v27; // [rsp+C8h] [rbp+48h]

  v27 = a2;
  *a1 = 0LL;
  v8 = (RTL_SRWLOCK *)operator new(192LL, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v8;
  if ( v8 )
  {
    v10 = SystemSettings::DataModel::CopilotHWKeyAppItem::CopilotHWKeyAppItem(v8);
    v22 = v10;
    v26 = 0LL;
    v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, winrt::hstring *, winrt::hstring *, winrt::hstring *, winrt::hstring *))*((_QWORD *)v10->Ptr + 23);
    v23 = v19;
    v12 = winrt::hstring::hstring((winrt::hstring *)v19, (winrt::impl **)a5);
    v24 = v20;
    v13 = winrt::hstring::hstring((winrt::hstring *)v20, a4);
    v25 = v21;
    v14 = winrt::hstring::hstring((winrt::hstring *)v21, a3);
    v15 = winrt::hstring::hstring((winrt::hstring *)v18, (winrt::impl **)v27);
    v9 = v11(v10, v15, v14, v13, v12);
    Ptr = (void (__fastcall **)(RTL_SRWLOCK *))v10->Ptr;
    if ( v9 >= 0 )
    {
      Ptr[1](v10);
      *a1 = v10;
      (*((void (__fastcall **)(RTL_SRWLOCK *))v10->Ptr + 2))(v10);
      v9 = 0;
    }
    else
    {
      Ptr[2](v10);
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v26);
  return (unsigned int)v9;
}
