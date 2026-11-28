/*
 * XREFs of ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x18033DFF4
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18033D7F0 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsPropertyStringValueEqual(
        struct IUIAutomationElement *a1,
        unsigned int a2,
        const WCHAR *a3,
        enum PropertyConditionFlags a4)
{
  char v4; // bp
  bool v8; // di
  HRESULT (__stdcall *GetCurrentPropertyValue)(IUIAutomationElement *, PROPERTYID, VARIANT *); // rbx
  int v10; // eax
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v4 = a4;
  v8 = 1;
  pvarg.vt = 0;
  if ( a3 )
  {
    GetCurrentPropertyValue = a1->lpVtbl->GetCurrentPropertyValue;
    VariantClear(&pvarg);
    if ( ((int (__fastcall *)(struct IUIAutomationElement *, _QWORD, VARIANTARG *))GetCurrentPropertyValue)(
           a1,
           a2,
           &pvarg) >= 0 )
    {
      if ( (v4 & 1) != 0 )
        v10 = StrCmpIW(a3, pvarg.bstrVal);
      else
        v10 = StrCmpW(a3, pvarg.bstrVal);
      v8 = v10 == 0;
    }
  }
  VariantClear(&pvarg);
  return v8;
}
