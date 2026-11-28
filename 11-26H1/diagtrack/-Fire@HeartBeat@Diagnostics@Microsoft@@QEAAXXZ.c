/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002BF3C
 * Callers:
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8880 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8990 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180029558 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18002BEC4 (--4-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002C324 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002C50C (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18002C560 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002D734 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18002D77C (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002DCEC (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005866C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180060EAC (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180157DEC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018E0C4 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x180316EF0 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  unsigned __int64 UbiTime; // rax
  int v3; // r8d
  int v4; // r9d
  Microsoft::Diagnostics::HeartBeatCounters *v5; // rax
  __int64 v6; // rsi
  int v7; // r14d
  int v8; // ebx
  __int64 v9; // rcx
  char *v10; // rdx
  int v11; // eax
  unsigned int v12; // eax
  _DWORD *v13; // rax
  unsigned int v14; // eax
  _Mtx_t v15; // [rsp+30h] [rbp-10h] BYREF
  char v16; // [rsp+38h] [rbp-8h]
  unsigned __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+38h] BYREF

  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
    Microsoft::Diagnostics::TraceSessionUsage::Fire((Microsoft::Diagnostics::HeartBeat *)((char *)this + 440));
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  *((_QWORD *)this + 5) = UbiTime;
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x20) != 0 && (qword_1804793D0 & 0x20) == qword_1804793D0 )
  {
    v18 = UbiTime;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_180423218,
      v3,
      v4,
      (__int64)&v18);
  }
  v18 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v15, (char *)this + 56);
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v5 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x118uLL);
    v6 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v5,
           (Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
    v18 = v6;
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 136));
    *((_DWORD *)this + 80) = *((_DWORD *)this + 109);
    if ( v16 )
      _Mtx_unlock(v15);
    v7 = *(_DWORD *)v6 + 1;
    v17 = 0LL;
    v8 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(
           this,
           (const struct Microsoft::Diagnostics::HeartBeatCounters *)v6,
           &v17);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v15, (char *)this + 56);
    if ( v8 < 0 )
    {
      *((_QWORD *)this + 23) += *(_QWORD *)(v6 + 48);
      *((_DWORD *)this + 70) += *(_DWORD *)(v6 + 144);
      *((_DWORD *)this + 67) += *(_DWORD *)(v6 + 132);
      *((_DWORD *)this + 64) += *(_DWORD *)(v6 + 120);
      *((_DWORD *)this + 65) += *(_DWORD *)(v6 + 124);
      *((_DWORD *)this + 66) += *(_DWORD *)(v6 + 128);
      *((_DWORD *)this + 42) += *(_DWORD *)(v6 + 32);
      *((_DWORD *)this + 71) += *(_DWORD *)(v6 + 148);
      *((_DWORD *)this + 40) += *(_DWORD *)(v6 + 24);
      *((_DWORD *)this + 41) += *(_DWORD *)(v6 + 28);
      *((_DWORD *)this + 58) += *(_DWORD *)(v6 + 96);
      *((_QWORD *)this + 30) += *(_QWORD *)(v6 + 104);
      *((_DWORD *)this + 68) = *(_DWORD *)(v6 + 136);
      *((_DWORD *)this + 69) += *(_DWORD *)(v6 + 140);
      *((_QWORD *)this + 37) += *(_QWORD *)(v6 + 160);
      *((_DWORD *)this + 49) += *(_DWORD *)(v6 + 60);
      *((_DWORD *)this + 52) += *(_DWORD *)(v6 + 72);
      *((_DWORD *)this + 53) += *(_DWORD *)(v6 + 76);
      if ( *((_QWORD *)this + 45) )
        v10 = (char *)this + 344;
      else
        v10 = (char *)(v6 + 208);
      std::wstring::operator=((char *)this + 344, v10);
      v11 = *((_DWORD *)this + 51);
      if ( !v11 )
        v11 = *(_DWORD *)(v6 + 68);
      *((_DWORD *)this + 51) = v11;
      *((_QWORD *)this + 18) = *(_QWORD *)(v6 + 8);
      v12 = *(_DWORD *)(v6 + 16);
      if ( *((_DWORD *)this + 38) >= v12 )
        v12 = *((_DWORD *)this + 38);
      *((_DWORD *)this + 38) = v12;
      *((_DWORD *)this + 56) += *(_DWORD *)(v6 + 88);
      *((_DWORD *)this + 57) += *(_DWORD *)(v6 + 92);
      *((_DWORD *)this + 43) += *(_DWORD *)(v6 + 36);
      *((_DWORD *)this + 59) += *(_DWORD *)(v6 + 100);
      *((_DWORD *)this + 48) += *(_DWORD *)(v6 + 56);
      *((_DWORD *)this + 54) += *(_DWORD *)(v6 + 80);
      *((_DWORD *)this + 55) += *(_DWORD *)(v6 + 84);
      *((_DWORD *)this + 50) += *(_DWORD *)(v6 + 64);
      *((_DWORD *)this + 62) += *(_DWORD *)(v6 + 112);
      v13 = (_DWORD *)Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge(v6 + 240, (char *)this + 376);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=((_DWORD *)this + 94, v13);
      *((_DWORD *)this + 44) += *(_DWORD *)(v6 + 40);
      *((_DWORD *)this + 72) += *(_DWORD *)(v6 + 152);
      *((_DWORD *)this + 45) += *(_DWORD *)(v6 + 44);
      v14 = *(_DWORD *)(v6 + 184);
      if ( *((_DWORD *)this + 80) >= v14 )
        v14 = *((_DWORD *)this + 80);
      *((_DWORD *)this + 80) = v14;
      *((_DWORD *)this + 81) += *(_DWORD *)(v6 + 188);
      *((_DWORD *)this + 84) += *(_DWORD *)(v6 + 200);
      *((_DWORD *)this + 82) += *(_DWORD *)(v6 + 192);
      *((_DWORD *)this + 83) += *(_DWORD *)(v6 + 196);
      *((_DWORD *)this + 78) += *(_DWORD *)(v6 + 176);
      *((_DWORD *)this + 79) = *(_DWORD *)(v6 + 180);
      *((_DWORD *)this + 76) = *(_DWORD *)(v6 + 168);
      *((_DWORD *)this + 77) = *(_DWORD *)(v6 + 172);
    }
    else
    {
      *((_QWORD *)this + 18) = v17;
      *((_DWORD *)this + 34) = v7;
      *((_DWORD *)this + 68) = *(_DWORD *)(v6 + 136);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    if ( v16 )
      _Mtx_unlock(v15);
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(v9, v6);
  }
  else if ( v16 )
  {
    _Mtx_unlock(v15);
  }
}
