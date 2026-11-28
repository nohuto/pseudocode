/*
 * XREFs of ?ElementIsValid@@YA_NPEAUISoftLandingQueryEntry@@PEAUIUIAutomationElement@@@Z @ 0x18033D7F0
 * Callers:
 *     ?_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAUIObjectCollection@@IPEAPEAU3@@Z @ 0x18033FF80 (-_FindChildElement@CSoftLandingUiaSearch@@AEAAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@PEAU.c)
 * Callees:
 *     ??$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z @ 0x18033D4FC (--$IsPropertyValueEqual@_N@@YA_NPEAUIUIAutomationElement@@H_N1@Z.c)
 *     ?IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z @ 0x18033DFF4 (-IsPropertyStringValueEqual@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@_N@Z.c)
 *     ?IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@Z @ 0x18033E0C4 (-IsPropertyStringValueRegExMatch@@YA_NPEAUIUIAutomationElement@@HPEBGW4PropertyConditionFlags@@@.c)
 *     ?IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z @ 0x18033E200 (-IsPropertyVariantValueEqual@@YA_NPEAUIUIAutomationElement@@HAEAUtagVARIANT@@_N@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details@wil@@QEAA_NXZ @ 0x180340878 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix@@@details.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ElementIsValid(struct ISoftLandingQueryEntry *a1, struct IUIAutomationElement *a2)
{
  bool v4; // bl
  LONG v5; // eax
  enum PropertyConditionFlags v6; // r14d
  char v7; // al
  int v8; // edx
  enum PropertyConditionFlags v9; // r9d
  unsigned __int16 *v10; // r8
  struct IUIAutomationElement *v11; // rcx
  bool v12; // al
  __int64 v13; // r8
  bool v14; // r9
  int v15; // edx
  __int64 v16; // r8
  bool v17; // r9
  bool v19; // [rsp+20h] [rbp-30h]
  bool v20; // [rsp+20h] [rbp-30h]
  bool v21; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v22; // [rsp+30h] [rbp-20h] BYREF
  VARIANTARG pvarg; // [rsp+38h] [rbp-18h] BYREF
  LONG v24; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v25; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v26; // [rsp+98h] [rbp+48h] BYREF

  v4 = 0;
  v26 = 0LL;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(*(_QWORD *)a1 + 64LL))(a1, &v26) < 0 )
    v26 = 0LL;
  v22 = 0LL;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(*(_QWORD *)a1 + 72LL))(a1, &v22) < 0 )
    v22 = 0LL;
  v25 = 0LL;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, unsigned __int16 **))(*(_QWORD *)a1 + 80LL))(a1, &v25) < 0 )
    v25 = 0LL;
  v24 = 0;
  if ( (*(int (__fastcall **)(struct ISoftLandingQueryEntry *, LONG *))(*(_QWORD *)a1 + 56LL))(a1, &v24) >= 0 )
  {
    v5 = v24;
  }
  else
  {
    v5 = 0;
    v24 = 0;
  }
  pvarg.vt = 3;
  pvarg.lVal = v5;
  v6 = (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 40LL))(a1) != 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingUiaAnchorFix>::GetImpl'::`2'::impl) )
  {
    if ( IsPropertyStringValueEqual(a2, 30005, v26, v6, v19)
      && IsPropertyStringValueEqual(a2, 30012, v22, v6, v21)
      && (*(unsigned __int8 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1) )
    {
      v4 = IsPropertyStringValueRegExMatch(a2, v15, v25, v6);
      goto LABEL_27;
    }
    v9 = v6;
    v10 = v25;
    v11 = a2;
LABEL_20:
    v12 = IsPropertyStringValueEqual(v11, 30011, v10, v9, v21);
    goto LABEL_21;
  }
  if ( !IsPropertyStringValueEqual(a2, 30005, v26, v6, v19) || !IsPropertyStringValueEqual(a2, 30012, v22, v6, v20) )
    goto LABEL_27;
  v7 = (*(__int64 (__fastcall **)(struct ISoftLandingQueryEntry *))(*(_QWORD *)a1 + 48LL))(a1);
  v9 = v6;
  v10 = v25;
  v11 = a2;
  if ( !v7 )
    goto LABEL_20;
  v12 = IsPropertyStringValueRegExMatch(a2, v8, v25, v6);
LABEL_21:
  if ( v12
    && (!v24 || IsPropertyVariantValueEqual(a2, 30003, &pvarg, v14))
    && IsPropertyValueEqual<bool>(a2, 40013, v13, v14)
    && IsPropertyValueEqual<bool>(a2, 30022, v16, v17) )
  {
    v4 = 1;
  }
LABEL_27:
  VariantClear(&pvarg);
  return v4;
}
