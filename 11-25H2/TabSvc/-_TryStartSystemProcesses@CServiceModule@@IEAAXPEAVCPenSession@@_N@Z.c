/*
 * XREFs of ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z @ 0x18002BEC0
 * Callers:
 *     ?OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z @ 0x180022E2C (-OnSystemTextInputProcessRequest@CServiceModule@@QEAAXPEAVCPenSession@@_N@Z.c)
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002965C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 *     ?_OnResumeFromSuspend@CServiceModule@@IEAAXXZ @ 0x180029B00 (-_OnResumeFromSuspend@CServiceModule@@IEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_TryStartSystemProcesses(CServiceModule *this, struct CPenSession *a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rax
  void (__fastcall *v13)(CServiceModule *, __int64, struct CPenSession *, _DWORD *); // rax
  __int64 v14; // rdx
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+44h] [rbp-1Ch]
  _DWORD v18[6]; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+80h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v19 = *((_DWORD *)a2 + 3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v6,
      byte_180042FB3,
      v7,
      v8,
      (__int64)&v19);
  }
  if ( (*((_BYTE *)this + 80) || *((_BYTE *)this + 81) || *((_BYTE *)a2 + 19) || a3)
    && !(*(unsigned __int8 (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 160LL))(
          this,
          *((unsigned int *)a2 + 3)) )
  {
    v9 = *((_QWORD *)this + 74);
    v17 = 0;
    v15 = 0LL;
    v16 = 1;
    v10 = *(_DWORD *)(v9 + 12) == 0;
    v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
    LODWORD(v15) = 1;
    DWORD2(v15) = 1;
    if ( v10 )
      v11 = 1;
    DWORD1(v15) = v11;
    (*(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, __int128 *))(*(_QWORD *)this + 24LL))(
      this,
      v9,
      a2,
      &v15);
  }
  v12 = *(_QWORD *)this;
  v18[1] = 0;
  v18[3] = 0;
  v18[5] = 0;
  v13 = *(void (__fastcall **)(CServiceModule *, __int64, struct CPenSession *, _DWORD *))(v12 + 24);
  v14 = *((_QWORD *)this + 76);
  v18[4] = 1;
  v18[0] = 1;
  v18[2] = 1;
  v13(this, v14, a2, v18);
}
