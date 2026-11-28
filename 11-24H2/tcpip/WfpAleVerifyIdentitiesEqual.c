/*
 * XREFs of WfpAleVerifyIdentitiesEqual @ 0x14013A214
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame @ 0x140266F5C (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecComparePeerImpTokens @ 0x140266FF8 (IPsecComparePeerImpTokens.c)
 *     IPsecCompareTokens @ 0x14027A6A8 (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpAleIsSystemSid @ 0x140161BAC (WfpAleIsSystemSid.c)
 *     Feature_2131640632__private_IsEnabledDeviceUsageNoInline @ 0x1401691E0 (Feature_2131640632__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(unsigned __int8 *a1, unsigned __int8 *a2, char a3, BOOLEAN *a4)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rbp
  __int64 v11; // rbx
  BOOLEAN v12; // al
  int v13; // eax
  void *v14; // rcx
  void *v15; // rdx
  _QWORD v17[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v17[0] = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, v17);
  LODWORD(v9) = v8;
  if ( !v8 )
  {
    v9 = WfpAleAcquireTokenInformation(a2, &v18);
    if ( v9 )
      goto LABEL_18;
    v10 = v18;
    v11 = v17[0];
    v12 = RtlEqualSid(**(PSID **)(*(_QWORD *)(v17[0] + 224LL) + 8LL), **(PSID **)(*(_QWORD *)(v18 + 224) + 8LL));
    *a4 = v12;
    if ( a3
      && !v12
      && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v11 + 224) + 8LL))
      && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(*(_QWORD *)(v10 + 224) + 8LL)) )
    {
      *a4 = 1;
    }
    v13 = (Feature_2131640632__private_featureState & 0x10) != 0
        ? Feature_2131640632__private_featureState & 1
        : Feature_2131640632__private_IsEnabledDeviceUsageNoInline();
    if ( v13 && a3 && *a4 )
    {
      v5 = v18;
      v14 = *(void **)(v17[0] + 280LL);
      v15 = *(void **)(v18 + 280);
      if ( (v14 == 0LL) != (v15 == 0LL) || v14 && !RtlEqualSid(v14, v15) )
        *a4 = 0;
    }
    else
    {
LABEL_18:
      v5 = v18;
    }
  }
  if ( v17[0] )
    WfpAleDecrementWaitRef(v17[0] + 32LL);
  if ( v5 )
    WfpAleDecrementWaitRef(v5 + 32);
  return (unsigned int)v9;
}
