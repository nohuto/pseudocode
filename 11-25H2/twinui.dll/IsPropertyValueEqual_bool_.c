/*
 * XREFs of ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z
 * Callees:
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsPropertyValueEqual<bool>(struct IUIAutomationElement *a1, unsigned int a2)
{
  bool v2; // bl
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  pvarg.vt = 11;
  pvarg.iVal = 0;
  v2 = IsPropertyVariantValueEqual(a1, a2, &pvarg);
  VariantClear(&pvarg);
  return v2;
}
