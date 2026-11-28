/*
 * XREFs of ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x18014EAE4
 * Callers:
 *     ?HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x180150650 (-HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMeth.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x180150820 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x18014D1C8 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(
        const void *a1,
        char a2,
        _QWORD *a3)
{
  unsigned int v4; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInputMethodSetting,>(&v8);
  if ( v8 )
  {
    *(_BYTE *)(v8 + 248) = a2;
    memcpy_0((void *)(v8 + 256), a1, 0x794uLL);
    *a3 = v8;
    v8 = 0LL;
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
