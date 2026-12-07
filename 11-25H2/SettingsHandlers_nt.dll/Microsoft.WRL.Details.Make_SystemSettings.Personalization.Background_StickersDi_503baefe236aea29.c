/*
 * XREFs of Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1__&__lambda_dd34dac01318e80b74abc2f1ce041385__&_unsigned_short_const___
 * Callers:
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1_____lambda_dd34dac01318e80b74abc2f1ce041385____unsigned_short_const___(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _WORD **a4)
{
  void *v8; // rax
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rax
  void *v13[4]; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v14[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v15[8]; // [rsp+90h] [rbp-21h] BYREF
  _QWORD v16[5]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v8 = operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  v13[0] = v8;
  v13[1] = v8;
  if ( v8 )
  {
    v13[2] = v8;
    v10 = std::wstring::wstring(v16, *a4);
    v14[0] = off_180312F78;
    v14[1] = *a3;
    v14[7] = v14;
    v15[0] = off_180312F48;
    v15[1] = *a2;
    v15[7] = v15;
    v11 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v9,
            (__int64)v15,
            (__int64)v14,
            (__int64)v10);
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(a1, v11);
    v13[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(v13);
  return a1;
}
