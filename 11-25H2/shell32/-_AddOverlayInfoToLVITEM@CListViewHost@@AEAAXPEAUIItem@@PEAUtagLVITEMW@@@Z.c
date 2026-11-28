/*
 * XREFs of ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x180116DBC
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ @ 0x1801EA884 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ @ 0x1801EB594 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18022E2B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?TryGetOverlayIndex@CListViewHost@@AEAA_NPEAUIItem@@KPEAH@Z @ 0x180477A50 (-TryGetOverlayIndex@CListViewHost@@AEAA_NPEAUIItem@@KPEAH@Z.c)
 *     TryGetRealizedSfgaoAttributes @ 0x180477B9C (TryGetRealizedSfgaoAttributes.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_AddOverlayInfoToLVITEM(CListViewHost *this, struct IItem *a2, struct tagLVITEMW *a3)
{
  __int16 v6; // r12
  char IsEnabled; // al
  __int64 v8; // rsi
  __int64 v9; // rax
  unsigned int v10; // edi
  char v11; // al
  __int64 v12; // rax
  LONG v13; // eax
  UINT *p_stateMask; // rsi
  int v15; // edi
  int v16; // esi
  ULONG v17; // eax
  ULONG pulRet; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+38h] [rbp-28h] BYREF
  char v20; // [rsp+3Ch] [rbp-24h]
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-20h] BYREF

  v6 = 0;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
  v8 = *((_QWORD *)this + 107);
  if ( IsEnabled )
  {
    v15 = v8 != 0 ? 98304 : 229376;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl);
    v16 = 0;
    TryGetRealizedSfgaoAttributes(&v19, a2, &PKEY_NonBlockingSFGAOFlags);
    if ( v20 )
    {
      v6 = 0x8000;
      v16 = v19 & 0x7CD9B94D;
    }
    if ( (v15 & 0x832646B2) != 0 )
    {
      TryGetRealizedSfgaoAttributes(&v19, a2, &PKEY_SFGAOFlags);
      if ( v20 )
      {
        v16 = v19;
        v6 = v15;
      }
    }
    v10 = v16 & v15;
  }
  else
  {
    v19 = 0;
    v9 = *(_QWORD *)a2;
    v10 = 0;
    memset(&propvarIn, 0, sizeof(propvarIn));
    if ( (*(int (__fastcall **)(struct IItem *, _QWORD, const PROPERTYKEY *, PROPVARIANT *, int *))(v9 + 24))(
           a2,
           0LL,
           &PKEY_SFGAOFlags,
           &propvarIn,
           &v19) >= 0 )
    {
      pulRet = 0;
      if ( PropVariantToUInt32(&propvarIn, &pulRet) >= 0 )
        v10 = pulRet & (v8 != 0 ? 98304 : 229376);
      PropVariantClear(&propvarIn);
    }
  }
  a3->mask |= 8u;
  v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_63524660>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63524660>::GetImpl'::`2'::impl);
  a3->state = 0;
  if ( v11 )
  {
    pulRet = 0;
    if ( CListViewHost::TryGetOverlayIndex(this, a2, v10, (int *)&pulRet) )
    {
      v17 = pulRet;
      a3->stateMask |= 0xF00u;
      a3->state |= v17 << 8;
    }
    p_stateMask = &a3->stateMask;
  }
  else
  {
    a3->stateMask |= 0xF00u;
    if ( (v10 & 0x10000) == 0 || (p_stateMask = &a3->stateMask, (*((_BYTE *)this + 832) & 1) == 0) )
    {
      if ( *((_QWORD *)this + 107) )
      {
        v19 = 0;
        v12 = *(_QWORD *)a2;
        memset(&propvarIn, 0, sizeof(propvarIn));
        if ( (*(int (__fastcall **)(struct IItem *, _QWORD, void *, PROPVARIANT *, int *))(v12 + 24))(
               a2,
               0LL,
               &PKEY_OverlayIndex,
               &propvarIn,
               &v19) >= 0 )
        {
          v13 = PropVariantToInt32WithDefault(&propvarIn, -4370);
          if ( v13 != -4370 )
            a3->state |= v13 << 8;
          PropVariantClear(&propvarIn);
        }
        p_stateMask = &a3->stateMask;
      }
      else
      {
        p_stateMask = &a3->stateMask;
        if ( (v10 & 0x10000) != 0 )
        {
          a3->state = 512;
        }
        else if ( (v10 & 0x20000) != 0 )
        {
          a3->state = 256;
        }
      }
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61389601>::GetImpl'::`2'::impl) )
  {
    if ( v6 < 0 )
    {
      *p_stateMask |= 4u;
      if ( (v10 & 0x8000) != 0 )
        goto LABEL_36;
    }
  }
  else if ( (v10 & 0x8000) != 0 )
  {
    *p_stateMask |= 4u;
LABEL_36:
    a3->state |= 4u;
  }
}
