/*
 * XREFs of ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180033BC8
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800169C4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028DC4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     WPP_SF_sS @ 0x180031630 (WPP_SF_sS.c)
 */

__int64 __fastcall CPenProcess::Relinquish(CPenProcess *this)
{
  const char *v2; // r9
  __int64 v3; // rcx
  void *v4; // rcx
  void **v5; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1BC,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penprocess.cpp",
      v2);
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      (__int64)&unk_180044E15);
  v4 = (void *)*((_QWORD *)this + 138);
  v5 = (void **)((char *)this + 1128);
  if ( !v4 )
  {
    if ( !*v5 )
      return 0LL;
    v4 = *v5;
  }
  if ( !WaitForSingleObject(v4, 0) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sS(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        20LL,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (__int64)"PENSERVICE_CPenProcess::Relinquish",
        (__int64)this + 52);
    *((_DWORD *)this + 274) = 4;
    SH<void *,SH_HANDLE>::Reset((void **)this + 138);
    SafeReleaseAndCloseMutex((void **)this + 141);
    *((_DWORD *)this + 275) = 0;
    return 0LL;
  }
  return 1LL;
}
