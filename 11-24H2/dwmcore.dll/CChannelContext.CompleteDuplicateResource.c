/*
 * XREFs of ?CompleteDuplicateResource@CChannelContext@@QEAAJI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3996804409@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddResourceAtHandle@CResourceTable@@QEAAJIW4MIL_RESOURCE_TYPE@@PEAVCResource@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     McTemplateU0qqxqx_EventWriteTransfer
 */

__int64 __fastcall CChannelContext::CompleteDuplicateResource(CChannelContext *this, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  const char *v5; // r9
  __int64 v6; // r15
  unsigned int v7; // r14d
  int v8; // eax
  unsigned int v9; // esi
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *((_QWORD *)this + 10);
  v4 = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3996804409>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3996804409>::GetImpl'::`2'::impl)
    && v2 == *((_QWORD *)this + 11) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      396LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\channelcontext.cpp",
      v5);
  }
  v6 = *(_QWORD *)v2;
  v7 = *(_DWORD *)(v2 + 8);
  v8 = CResourceTable::AddResourceAtHandle(*((_QWORD *)this + 6), v4, v7, *(_QWORD *)v2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = *((_QWORD *)this + 11);
    while ( 1 )
    {
      v2 += 16LL;
      if ( v2 == v11 )
      {
        break;
      }
      *(_QWORD *)(v2 - 16) = *(_QWORD *)v2;
      *(_DWORD *)(v2 - 8) = *(_DWORD *)(v2 + 8);
    }
    *((_QWORD *)this + 11) -= 16LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x1000000) != 0 )
    {
      McTemplateU0qqxqx_EventWriteTransfer(
        v4 | ((unsigned __int64)*((unsigned int *)this + 6) << 32),
        &EVTDESC_DCOMPEVENT_COMPLETE_DUPLICATE,
        *((unsigned int *)this + 6),
        v4,
        v4,
        v7,
        v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      404LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\channelcontext.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
