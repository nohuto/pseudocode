/*
 * XREFs of WfpAleVerifyIdentitiesEqual
 * Callers:
 *     IPsecArePeerTokenIdentitiesSame
 *     IPsecComparePeerImpTokens
 *     IPsecCompareTokens
 * Callees:
 *     Feature_2131640632__private_IsEnabledDeviceUsageNoInline
 *     WfpAleAcquireTokenInformation
 *     WfpAleDecrementWaitRef
 *     WfpAleIsSystemSid
 */

__int64 __fastcall WfpAleVerifyIdentitiesEqual(unsigned __int8 *a1, unsigned __int8 *a2, char a3, BOOLEAN *a4)
{
  ULONG_PTR *v5; // rbx
  __int64 v8; // rax
  unsigned int v9; // esi
  __int64 v10; // rax
  ULONG_PTR *v11; // rbp
  ULONG_PTR *v12; // rbx
  BOOLEAN v13; // al
  int v14; // eax
  void *v15; // rcx
  void *v16; // rdx
  ULONG_PTR *v18; // [rsp+20h] [rbp-28h] BYREF
  ULONG_PTR *v19; // [rsp+68h] [rbp+20h] BYREF

  v18 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  *a4 = 0;
  v8 = WfpAleAcquireTokenInformation(a1, &v18);
  v9 = v8;
  if ( !v8 )
  {
    v10 = WfpAleAcquireTokenInformation(a2, &v19);
    v9 = v10;
    if ( v10 )
    {
      goto LABEL_18;
    }
    v11 = v19;
    v12 = v18;
    v13 = RtlEqualSid(**(PSID **)(v18[28] + 8), **(PSID **)(v19[28] + 8));
    *a4 = v13;
    if ( a3
      && !v13
      && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(v12[28] + 8))
      && (unsigned int)WfpAleIsSystemSid(**(_QWORD **)(v11[28] + 8)) )
    {
      *a4 = 1;
    }
    v14 = (Feature_2131640632__private_featureState & 0x10) != 0
        ? Feature_2131640632__private_featureState & 1
        : Feature_2131640632__private_IsEnabledDeviceUsageNoInline();
    if ( v14 && a3 && *a4 )
    {
      v5 = v19;
      v15 = (void *)v18[35];
      v16 = (void *)v19[35];
      if ( (v15 == 0LL) != (v16 == 0LL) || v15 && !RtlEqualSid(v15, v16) )
      {
        *a4 = 0;
      }
    }
    else
    {
LABEL_18:
      v5 = v19;
    }
  }
  if ( v18 )
  {
    WfpAleDecrementWaitRef((__int64)(v18 + 4));
  }
  if ( v5 )
  {
    WfpAleDecrementWaitRef((__int64)(v5 + 4));
  }
  return v9;
}
