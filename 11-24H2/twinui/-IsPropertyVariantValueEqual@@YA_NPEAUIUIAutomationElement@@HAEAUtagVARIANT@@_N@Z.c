/*
 * XREFs of ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x18033EF20
 * Callers:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x18033E21C (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18033E510 (-ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsPropertyVariantValueEqual(struct IUIAutomationElement *a1, unsigned int a2, struct tagVARIANT *a3)
{
  bool v6; // bp
  HRESULT (__stdcall *GetCurrentPropertyValue)(IUIAutomationElement *, PROPERTYID, VARIANT *); // rbx
  VARIANT var1; // [rsp+20h] [rbp-38h] BYREF

  v6 = 1;
  var1.vt = 0;
  GetCurrentPropertyValue = a1->lpVtbl->GetCurrentPropertyValue;
  VariantClear(&var1);
  if ( ((int (__fastcall *)(struct IUIAutomationElement *, _QWORD, VARIANT *))GetCurrentPropertyValue)(a1, a2, &var1) >= 0 )
    v6 = VariantCompare(&var1, a3) == 0;
  VariantClear(&var1);
  return v6;
}
