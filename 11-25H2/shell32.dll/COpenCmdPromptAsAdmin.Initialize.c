/*
 * XREFs of ?Initialize@COpenCmdPromptAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     ?Initialize@COpenPowershellAsAdmin@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall COpenCmdPromptAsAdmin::Initialize(
        COpenCmdPromptAsAdmin *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  HRESULT v5; // eax
  PWSTR v6; // rcx
  PWSTR value; // [rsp+20h] [rbp-18h] BYREF

  value = 0LL;
  CoTaskMemFree(0LL);
  v5 = PSPropertyBag_ReadStrAlloc(a3, L"DoNotElevate", &value);
  v6 = value;
  *((_BYTE *)this + 32) = v5 >= 0;
  CoTaskMemFree(v6);
  return 0LL;
}
