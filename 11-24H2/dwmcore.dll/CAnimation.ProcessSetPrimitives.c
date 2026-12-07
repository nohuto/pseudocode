/*
 * XREFs of ?ProcessSetPrimitives@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETPRIMITIVES@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_178945337@@@details@wil@@QEAA_NXZ
 *     ?Create@CSharedSectionAnimationPrimitiveBuffer@@SAJPEAVCSharedSection@@IIPEAPEAV1@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterAnimateResource@CBaseAnimation@@QEAAJXZ
 */

__int64 __fastcall CAnimation::ProcessSetPrimitives(
        CAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_ANIMATION_SETPRIMITIVES *a3)
{
  struct CSharedSection *Resource; // rdi
  unsigned int v6; // edi
  int v7; // r8d
  int v8; // edx
  signed __int32 v9; // eax
  __int64 v10; // rax
  unsigned int v12; // [rsp+20h] [rbp-18h]
  struct CSharedSectionAnimationPrimitiveBuffer *v13; // [rsp+50h] [rbp+18h] BYREF

  Resource = (struct CSharedSection *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x9Bu);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_178945337>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_178945337>::GetImpl'::`2'::impl)
    && (!Resource || !*((_DWORD *)a3 + 4) || (*((_BYTE *)a3 + 16) & 0x1F) != 0) )
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x145u, 0LL);
    return v6;
  }
  v7 = *((_DWORD *)a3 + 3);
  v8 = *((_DWORD *)a3 + 4);
  v13 = 0LL;
  v9 = CSharedSectionAnimationPrimitiveBuffer::Create(Resource, v8, v7, &v13);
  v6 = v9;
  if ( v9 < 0 )
  {
    v12 = 336;
    goto LABEL_12;
  }
  ReleaseInterface<CPolygon>((__int64 *)this + 16);
  v10 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 16) = v13;
  if ( !v10 || *(_QWORD *)(v10 + 104) )
  {
    v9 = CBaseAnimation::RegisterAnimateResource((CComposition **)this);
    v6 = v9;
    if ( v9 < 0 )
    {
      v12 = 346;
LABEL_12:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v12, 0LL);
    }
  }
  return v6;
}
