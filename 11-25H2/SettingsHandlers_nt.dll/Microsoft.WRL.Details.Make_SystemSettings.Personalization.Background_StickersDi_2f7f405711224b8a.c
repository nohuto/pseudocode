/*
 * XREFs of Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_6169d35c0b1872143444df527b30e1bc__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_6169d35c0b1872143444df527b30e1bc_____lambda_8c6e18ca3b7a041a654b6c48f0edb3bb____unsigned_short___(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _WORD **a4,
        __int64 a5)
{
  void *v9; // rax
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // rax
  void *v14[4]; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v15[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v16[8]; // [rsp+90h] [rbp-21h] BYREF
  _QWORD v17[5]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v9 = operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (__int64)v9;
  v14[0] = v9;
  v14[1] = v9;
  if ( v9 )
  {
    v14[2] = v9;
    v11 = std::wstring::wstring(v17, *a4);
    v15[0] = off_180312F18;
    v15[1] = *a3;
    v15[7] = v15;
    v16[0] = off_180312FA8;
    v16[1] = *a2;
    v16[7] = v16;
    v12 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v10,
            (__int64)v16,
            (__int64)v15,
            (__int64)v11);
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(a1, v12);
    v14[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(v14);
  return a1;
}
