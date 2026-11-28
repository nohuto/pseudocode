/*
 * XREFs of ?OnSystemTabtipRequest@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180022CC0
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x18002A918 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028DC4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::OnSystemTabtipRequest(CServiceModule *this, struct CPenSession *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  bool v8; // zf
  int v9; // eax
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+44h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB03,
      (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v4);
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      (__int64)&unk_180042E5D);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      123,
      (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnSystemTabtipRequest",
      *((_DWORD *)a2 + 3));
  v6 = *((_QWORD *)this + 74);
  v12 = 0;
  v7 = *((unsigned int *)a2 + 3);
  v10 = 0LL;
  v11 = 1;
  v8 = *(_DWORD *)(v6 + 12) == 0;
  v9 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  LODWORD(v10) = 1;
  DWORD2(v10) = 1;
  if ( v8 )
    v9 = 1;
  DWORD1(v10) = v9;
  if ( !(*(unsigned __int8 (__fastcall **)(CServiceModule *, __int64))(*(_QWORD *)this + 160LL))(this, v7) )
    (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, __int128 *))(*(_QWORD *)this + 24LL))(
      this,
      *((_QWORD *)this + 74),
      a2,
      &v10);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      124LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::OnSystemTabtipRequest");
  *((_BYTE *)a2 + 20) = 1;
}
