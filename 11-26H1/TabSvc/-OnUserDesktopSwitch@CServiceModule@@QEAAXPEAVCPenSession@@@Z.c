/*
 * XREFs of ?OnUserDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180021FF0
 * Callers:
 *     ?_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x1800295F0 (-_ProcessSessionEvents@CServiceModule@@IEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180027CE8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::OnUserDesktopSwitch(CServiceModule *this, struct CPenSession *a2)
{
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned __int8 (__fastcall *v8)(CServiceModule *, __int64); // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  void (__fastcall *v11)(CServiceModule *, __int64, struct CPenSession *, __int64 *); // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ch] [rbp-24h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+54h] [rbp-Ch]
  __int64 v19; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA31,
      (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v4);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      125,
      (unsigned int)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::OnUserDesktopSwitch",
      *((_DWORD *)a2 + 3));
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      (__int64)&unk_180041EA2);
  v6 = *(_QWORD *)this;
  v7 = *((unsigned int *)a2 + 3);
  v12 = 0LL;
  v13 = 0;
  v8 = *(unsigned __int8 (__fastcall **)(CServiceModule *, __int64))(v6 + 104);
  v15 = 0LL;
  v14 = 1;
  if ( !v8(this, v7) )
    (*(void (__fastcall **)(CServiceModule *, _QWORD, struct CPenSession *, __int64 *))(*(_QWORD *)this + 16LL))(
      this,
      *((_QWORD *)this + 72),
      a2,
      &v12);
  v9 = *(_QWORD *)this;
  v10 = *((_QWORD *)this + 75);
  v16 = 0LL;
  v17 = 0;
  v11 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int64 *))(v9 + 16);
  v19 = 0LL;
  v18 = 1;
  v11(this, v10, a2, &v16);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      126LL,
      &WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::OnUserDesktopSwitch");
}
