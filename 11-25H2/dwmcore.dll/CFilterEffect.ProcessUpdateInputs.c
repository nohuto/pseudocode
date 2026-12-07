/*
 * XREFs of ?ProcessUpdateInputs@CFilterEffect@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_FILTEREFFECT_UPDATEINPUTS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GInternalFilterInput@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3184786745@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3915103544@@@details@wil@@QEAA_NXZ
 *     ?Add@?$CMap@IPEAVInternalFilterInput@@V?$CMapEqualHelper@IPEAVInternalFilterInput@@@@@@QEAAHAEBIAEBQEAVInternalFilterInput@@@Z
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     ?FindKey@?$CMap@IUTargetingInfo@@V?$CMapEqualHelper@IUTargetingInfo@@@@@@QEBAHAEBI@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?RemoveRange@?$CMap@IPEAVInternalFilterInput@@V?$CMapEqualHelper@IPEAVInternalFilterInput@@@@@@QEAAHHH@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CFilterEffect::ProcessUpdateInputs(
        CFilterEffect *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_FILTEREFFECT_UPDATEINPUTS *a3,
        char *a4,
        unsigned int a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v7; // rcx
  signed __int32 v9; // eax
  const struct tagMILCMD_FILTEREFFECT_UPDATEINPUTS *v10; // r10
  int v11; // edi
  unsigned int i; // r15d
  struct CResource *ResourceWithoutType; // rsi
  char *v14; // r14
  int Key; // eax
  char IsEnabled; // al
  char *v17; // rcx
  int v18; // eax
  int v19; // edx
  unsigned int v20; // edx
  char *v21; // rax
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  int v24; // edi
  unsigned int v26; // [rsp+20h] [rbp-48h]
  unsigned __int64 v29; // [rsp+88h] [rbp+20h] BYREF

  v5 = 0LL;
  v7 = *((unsigned int *)a3 + 3);
  v29 = 0LL;
  v9 = ULongLongMult(v7, 0x1CuLL, &v29);
  v11 = v9;
  if ( v9 < 0 )
  {
    v26 = 684;
LABEL_42:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v26, 0LL);
    goto LABEL_43;
  }
  if ( v29 == a5 )
  {
    if ( !a4 )
    {
LABEL_39:
      if ( v11 >= 0 )
      {
        goto LABEL_44;
      }
      goto LABEL_43;
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= *((_DWORD *)v10 + 3) )
      {
        goto LABEL_39;
      }
      ResourceWithoutType = 0LL;
      v14 = &a4[28 * i];
      Key = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey(
              (__int64)this + 136,
              v14);
      v5 = Key == -1 ? 0LL : *(_QWORD *)(*((_QWORD *)this + 18) + 8LL * Key);
      if ( (v14[24] & 2) != 0 )
      {
        break;
      }
      v20 = *((_DWORD *)v14 + 1);
      if ( v20 )
      {
        ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, v20);
        if ( !ResourceWithoutType )
        {
          v11 = -2003303421;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x2D9u, 0LL);
          goto LABEL_43;
        }
      }
      if ( v5 )
      {
        CResource::UnRegisterNotifierInternal(this, *(struct CResource **)(v5 + 24));
        v23 = *(_QWORD *)(v5 + 24);
        v24 = *((_DWORD *)v14 + 6);
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        *(_QWORD *)(v5 + 24) = ResourceWithoutType;
        if ( ResourceWithoutType )
        {
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)ResourceWithoutType + 8LL))(ResourceWithoutType);
        }
        *(_DWORD *)v5 = v24;
        *(_OWORD *)(v5 + 4) = *(_OWORD *)(v14 + 8);
      }
      else
      {
        v21 = (char *)operator new(0x20uLL);
        v22 = (unsigned __int64)v21;
        if ( !v21 )
        {
          v5 = 0LL;
          v11 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2E0u, 0LL);
          goto LABEL_43;
        }
        *(_DWORD *)v21 = *((_DWORD *)v14 + 6);
        *(_OWORD *)(v21 + 4) = *(_OWORD *)(v14 + 8);
        *((_QWORD *)v21 + 3) = ResourceWithoutType;
        if ( ResourceWithoutType )
        {
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)ResourceWithoutType + 8LL))(ResourceWithoutType);
        }
        v29 = v22;
        if ( !(unsigned int)CMap<unsigned int,InternalFilterInput *,CMapEqualHelper<unsigned int,InternalFilterInput *>>::Add(
                              (__int64)this + 136,
                              v14,
                              &v29) )
        {
          v11 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2E3u, 0LL);
          v5 = v29;
          goto LABEL_43;
        }
        v5 = v29;
      }
      v9 = CResource::RegisterNotifier(this, *(struct CResource **)(v5 + 24));
      v11 = v9;
      if ( v9 < 0 )
      {
        v26 = 757;
        goto LABEL_42;
      }
LABEL_34:
      v10 = a3;
      v5 = 0LL;
    }
    if ( !v5 )
    {
      goto LABEL_34;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3184786745>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3184786745>::GetImpl'::`2'::impl) )
    {
      CResource::UnRegisterNotifierInternal(this, *(struct CResource **)(v5 + 24));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_3915103544>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3915103544>::GetImpl'::`2'::impl);
    v17 = (char *)this + 136;
    if ( IsEnabled )
    {
      v18 = CMap<unsigned int,TargetingInfo,CMapEqualHelper<unsigned int,TargetingInfo>>::FindKey((__int64)v17, v14);
      if ( v18 == -1 )
      {
LABEL_19:
        InternalFilterInput::`scalar deleting destructor'((InternalFilterInput *)v5);
        goto LABEL_34;
      }
      v19 = v18;
    }
    else
    {
      v19 = *(_DWORD *)v14;
    }
    CMap<unsigned int,InternalFilterInput *,CMapEqualHelper<unsigned int,InternalFilterInput *>>::RemoveRange(
      (__int64)v17,
      v19);
    goto LABEL_19;
  }
  v11 = -2003303421;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x2B0u, 0LL);
LABEL_43:
  CFilterEffect::EmptyFilterInputMap(this);
LABEL_44:
  if ( v5 )
  {
    InternalFilterInput::`scalar deleting destructor'((InternalFilterInput *)v5);
  }
  return (unsigned int)v11;
}
