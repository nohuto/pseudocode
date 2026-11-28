/*
 * XREFs of ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18014BC78
 * Callers:
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18014BB68 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18014B240 (-GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803728C4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z @ 0x180375CE4 (-IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIInfoText(CAppCrusherPopup *this, struct DirectUI::Element *a2)
{
  int TemplateStringForTaskCompletionFlags; // ebx
  struct IImmersiveApplication *v5; // rcx
  HINSTANCE v6; // r9
  unsigned __int16 *v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v11[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v12[264]; // [rsp+260h] [rbp+160h] BYREF

  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(*((_DWORD *)this + 20), (WCHAR *)v11);
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v5 = (struct IImmersiveApplication *)*((_QWORD *)this + 9);
    v9 = -1LL;
    v10 = -1LL;
    TemplateStringForTaskCompletionFlags = IImmersiveApplication_GetNormalDisplayName(v5, &v8);
    if ( TemplateStringForTaskCompletionFlags >= 0 )
    {
      TemplateStringForTaskCompletionFlags = StringCchPrintfW(v12, 260LL, v11);
      if ( TemplateStringForTaskCompletionFlags >= 0 )
        TemplateStringForTaskCompletionFlags = DUI_SetDescendentElementTextAndAccName(
                                                 a2,
                                                 L"AppCrusherPopup.InfoText",
                                                 v12,
                                                 v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)TemplateStringForTaskCompletionFlags;
}
