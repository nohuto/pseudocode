/*
 * XREFs of Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb__&__lambda_8c6e18ca3b7a041a654b6c48f0edb3bb__&_unsigned_short___
 * Callers:
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEAAXPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_SystemSettings::Personalization::Background_StickersDialogHandler__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_____lambda_8c6e18ca3b7a041a654b6c48f0edb3bb____unsigned_short___(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  SystemSettings::DataModel::CActionSetting *v8; // rax
  SystemSettings::DataModel::CActionSetting *v9; // rdi
  __int64 v10; // rax
  SystemSettings::DataModel::CActionSetting *v11; // rax
  void *v13[4]; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v14[8]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v15[8]; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v16[40]; // [rsp+D0h] [rbp+1Fh] BYREF

  *a1 = 0LL;
  v8 = (SystemSettings::DataModel::CActionSetting *)operator new(376LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  v13[0] = v8;
  v13[1] = v8;
  if ( v8 )
  {
    v13[2] = v8;
    v10 = std::wstring::wstring((__int64)v16, *a4);
    v14[0] = off_1802A6D08;
    v14[1] = *a3;
    v14[7] = v14;
    v15[0] = off_1802A6CD8;
    v15[1] = *a2;
    v15[7] = v15;
    v11 = SystemSettings::Personalization::Background_StickersDialogHandler::Background_StickersDialogHandler(
            v9,
            (__int64)v15,
            (__int64)v14,
            v10);
    Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::CCustomAppToolCollection>::Attach(a1, (__int64)v11);
    v13[0] = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(v13);
  return a1;
}
