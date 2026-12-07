/*
 * XREFs of ??$SetExpressionArray@UtagMILCMD_KEYFRAMEANIMATION_ADDEXPRESSIONRESOURCES@@V?$DynArrayIANoCtor@PEAVCBaseExpression@@$01$0A@@@@CBaseExpression@@IEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_ADDEXPRESSIONRESOURCES@@PEBXIPEAV?$DynArrayIANoCtor@PEAVCBaseExpression@@$01$0A@@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2855421240@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$0A@@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::SetExpressionArray<tagMILCMD_KEYFRAMEANIMATION_ADDEXPRESSIONRESOURCES,DynArrayIANoCtor<CBaseExpression *,2,0>>(
        __int64 a1,
        CResourceTable *a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int a5,
        __int64 a6)
{
  DWORD v10; // r9d
  unsigned int v11; // ebx
  int v12; // esi
  struct CResource *ResourceWithoutType; // rax
  struct CResource *v14; // rdi
  int v15; // eax
  unsigned int v17; // [rsp+20h] [rbp-38h]
  struct CResource *v18; // [rsp+78h] [rbp+20h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2855421240>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2855421240>::GetImpl'::`2'::impl)
    && ((a5 & 3) != 0 || *(_DWORD *)(a3 + 8) > a5 >> 2) )
  {
    v17 = 334;
  }
  else
  {
    v12 = 0;
    if ( !*(_DWORD *)(a3 + 8) )
    {
      return 0;
    }
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *a4);
      v14 = ResourceWithoutType;
      if ( !ResourceWithoutType
        || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
              ResourceWithoutType,
              58LL) )
      {
        break;
      }
      if ( (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)v14 + 216LL))(v14) )
      {
        v17 = 352;
        goto LABEL_5;
      }
      v18 = v14;
      v15 = DynArray<CBaseExpression *,0>::AddMultipleAndSet(a6, &v18);
      v11 = v15;
      if ( v15 < 0 )
      {
        v17 = 355;
        goto LABEL_18;
      }
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v14 + 8LL))(v14);
      (*(void (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)v14 + 208LL))(v14, a1);
      v15 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)v14 + 224LL))(v14);
      v11 = v15;
      if ( v15 < 0 )
      {
        v17 = 363;
LABEL_18:
        v10 = v15;
        goto LABEL_6;
      }
      ++a4;
      if ( (unsigned int)++v12 >= *(_DWORD *)(a3 + 8) )
      {
        return 0;
      }
    }
    v17 = 344;
  }
LABEL_5:
  v10 = -2003303421;
  v11 = -2003303421;
LABEL_6:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v17, 0LL);
  return v11;
}
