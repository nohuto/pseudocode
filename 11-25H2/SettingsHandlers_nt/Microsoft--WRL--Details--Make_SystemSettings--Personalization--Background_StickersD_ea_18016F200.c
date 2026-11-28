/*
 * XREFs of Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1__&__lambda_dd34dac01318e80b74abc2f1ce041385__&_unsigned_short_const___ @ 0x18016F200
 * Callers:
 *     ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180177160 (-GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004EE90 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z @ 0x1800C0E64 (-Attach@-$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microso.c)
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x180171708 (--0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V-$function@$$A6AXXZ@st.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_ab4e36f7790c22ef947d2c14953883f1_____lambda_dd34dac01318e80b74abc2f1ce041385____unsigned_short_const___(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _WORD **a4)
{
  void *v8; // rax
  void *v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rax
  void *v13; // [rsp+30h] [rbp-81h] BYREF
  void *v14; // [rsp+38h] [rbp-79h]
  void *v15; // [rsp+40h] [rbp-71h]
  _QWORD v16[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v17[8]; // [rsp+90h] [rbp-21h] BYREF
  _QWORD v18[5]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v8 = operator new(0x178uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v13 = v8;
  v14 = v8;
  if ( v8 )
  {
    v15 = v8;
    v10 = std::wstring::wstring(v18, *a4);
    v16[0] = off_180312F78;
    v16[1] = *a3;
    v16[7] = v16;
    v17[0] = off_180312F48;
    v17[1] = *a2;
    v17[7] = v17;
    v11 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v9,
            v17,
            v16,
            v10,
            1,
            v13,
            v14,
            v15);
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(a1, v11);
    v13 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v13);
  return a1;
}
