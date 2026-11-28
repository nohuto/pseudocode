/*
 * XREFs of ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x18033E21C
 * Callers:
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18033E510 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x18033EF20 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsPropertyValueEqual<bool>(struct IUIAutomationElement *a1, int a2, __int64 a3, bool a4)
{
  bool v4; // bl
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  pvarg.vt = 11;
  pvarg.iVal = 0;
  v4 = IsPropertyVariantValueEqual(a1, a2, &pvarg, a4);
  VariantClear(&pvarg);
  return v4;
}
