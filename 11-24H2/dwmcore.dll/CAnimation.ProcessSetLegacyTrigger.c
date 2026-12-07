/*
 * XREFs of ?ProcessSetLegacyTrigger@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETLEGACYTRIGGER@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1192126779@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimation::ProcessSetLegacyTrigger(
        CAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_ANIMATION_SETLEGACYTRIGGER *a3)
{
  __int64 Resource; // rdi
  __int64 v6; // rax
  unsigned int v7; // edx
  DWORD v8; // ebx
  unsigned int v9; // eax
  DWORD v10; // r9d
  __int64 v11; // rax
  CAnimation *v12; // [rsp+50h] [rbp+18h] BYREF

  Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x5Cu);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1192126779>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1192126779>::GetImpl'::`2'::impl)
    && (!Resource || *((_QWORD *)this + 18)) )
  {
    return 0LL;
  }
  *((_QWORD *)this + 18) = Resource;
  if ( Resource )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Resource + 8LL))(Resource);
  }
  v6 = *(unsigned int *)(Resource + 96);
  v12 = this;
  v7 = v6 + 1;
  if ( (int)v6 + 1 >= (unsigned int)v6 )
  {
    v8 = 0;
    if ( v7 > *(_DWORD *)(Resource + 92) )
    {
      v8 = DynArrayImpl<0>::AddMultipleAndSet(Resource + 72, 8u, 1, &v12);
      v10 = v8;
      if ( (v8 & 0x80000000) != 0 )
      {
        v9 = 192;
        goto LABEL_15;
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(Resource + 72) + 8 * v6) = this;
      *(_DWORD *)(Resource + 96) = v7;
    }
    v11 = *(_QWORD *)(Resource + 104);
    if ( v11 )
    {
      *((_QWORD *)this + 17) = v11;
      *((_QWORD *)this + 25) = v11;
    }
    return v8;
  }
  v8 = -2147024362;
  v9 = 181;
  v10 = -2147024362;
LABEL_15:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v9, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xEAu, 0LL);
  return v8;
}
