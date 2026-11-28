/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FAB8C
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E4E8 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800AD024 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F814C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FAF40 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FB200 (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800FB268 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB364 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18010A124 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013EACC (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?test@?$bitset@$0L@@std@@QEBA_N_K@Z @ 0x180181E28 (-test@-$bitset@$0L@@std@@QEBA_N_K@Z.c)
 *     ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18018EBA0 (--4-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180195C2C (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$?4U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@$0A@@?$unique_ptr@UHeartBeatCounters@Diagnostics@Microsoft@@U?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802F3098 (--$-4U-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@$0A@@-$unique_ptr@UHeartB.c)
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1802F445C (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802F5124 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x18030EF2C (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(Microsoft::Diagnostics::HeartBeat *this)
{
  ULONGLONG UbiTime; // rax
  int v3; // r8d
  int v4; // r9d
  Microsoft::Diagnostics::HeartBeatCounters *v5; // rax
  struct Microsoft::Diagnostics::HeartBeatCounters *v6; // rbx
  int v7; // r12d
  int v8; // edi
  char *v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  struct Microsoft::Diagnostics::HeartBeatCounters *Src; // [rsp+88h] [rbp+48h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp+50h] BYREF

  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
    Microsoft::Diagnostics::TraceSessionUsage::Fire((Microsoft::Diagnostics::HeartBeat *)((char *)this + 392));
  if ( (unsigned __int8)std::bitset<11>::test((char *)this + 48, 0LL) )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters(this);
  UbiTime = Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  *((_QWORD *)this + 5) = UbiTime;
  if ( (unsigned int)dword_1804643B0 > 4 && (qword_1804643C0 & 0x20) != 0 && (qword_1804643C8 & 0x20) == qword_1804643C8 )
  {
    v15 = UbiTime;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_1804643B0,
      (unsigned int)&unk_18040D9B1,
      v3,
      v4,
      (__int64)&v15);
  }
  Src = 0LL;
  std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged(this) )
  {
    v5 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x118uLL);
    v15 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
            v5,
            (Microsoft::Diagnostics::HeartBeat *)((char *)this + 88));
    std::unique_ptr<Microsoft::Diagnostics::HeartBeatCounters>::operator=<std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>,0>(
      &Src,
      &v15);
    if ( v15 )
      ((void (*)(void))std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator())();
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 88));
    *((_DWORD *)this + 68) = *((_DWORD *)this + 97);
    _Mtx_unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    v6 = Src;
    v7 = *(_DWORD *)Src + 1;
    v17 = 0LL;
    v8 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(this, Src, &v17);
    std::_Mutex_base::lock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    if ( v8 < 0 )
    {
      *((_QWORD *)this + 17) += *((_QWORD *)v6 + 6);
      *((_DWORD *)this + 58) += *((_DWORD *)v6 + 36);
      *((_DWORD *)this + 55) += *((_DWORD *)v6 + 33);
      *((_DWORD *)this + 52) += *((_DWORD *)v6 + 30);
      *((_DWORD *)this + 53) += *((_DWORD *)v6 + 31);
      *((_DWORD *)this + 54) += *((_DWORD *)v6 + 32);
      *((_DWORD *)this + 30) += *((_DWORD *)v6 + 8);
      *((_DWORD *)this + 59) += *((_DWORD *)v6 + 37);
      *((_DWORD *)this + 28) += *((_DWORD *)v6 + 6);
      *((_DWORD *)this + 29) += *((_DWORD *)v6 + 7);
      *((_DWORD *)this + 46) += *((_DWORD *)v6 + 24);
      *((_QWORD *)this + 24) += *((_QWORD *)v6 + 13);
      *((_DWORD *)this + 56) = *((_DWORD *)v6 + 34);
      *((_DWORD *)this + 57) += *((_DWORD *)v6 + 35);
      *((_QWORD *)this + 31) += *((_QWORD *)v6 + 20);
      *((_DWORD *)this + 37) += *((_DWORD *)v6 + 15);
      *((_DWORD *)this + 40) += *((_DWORD *)v6 + 18);
      *((_DWORD *)this + 41) += *((_DWORD *)v6 + 19);
      if ( *((_QWORD *)this + 39) )
        v9 = (char *)this + 296;
      else
        v9 = (char *)v6 + 208;
      std::wstring::operator=((char *)this + 296, v9);
      v10 = *((_DWORD *)this + 39);
      if ( !v10 )
        v10 = *((_DWORD *)v6 + 17);
      *((_DWORD *)this + 39) = v10;
      *((_QWORD *)this + 12) = *((_QWORD *)v6 + 1);
      v11 = *((_DWORD *)v6 + 4);
      if ( *((_DWORD *)this + 26) >= v11 )
        v11 = *((_DWORD *)this + 26);
      *((_DWORD *)this + 26) = v11;
      *((_DWORD *)this + 44) += *((_DWORD *)v6 + 22);
      *((_DWORD *)this + 45) += *((_DWORD *)v6 + 23);
      *((_DWORD *)this + 31) += *((_DWORD *)v6 + 9);
      *((_DWORD *)this + 47) += *((_DWORD *)v6 + 25);
      *((_DWORD *)this + 36) += *((_DWORD *)v6 + 14);
      *((_DWORD *)this + 42) += *((_DWORD *)v6 + 20);
      *((_DWORD *)this + 43) += *((_DWORD *)v6 + 21);
      *((_DWORD *)this + 38) += *((_DWORD *)v6 + 16);
      *((_DWORD *)this + 50) += *((_DWORD *)v6 + 28);
      v12 = Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge((char *)v6 + 240, (char *)this + 328);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=((char *)this + 328, v12);
      *((_DWORD *)this + 32) += *((_DWORD *)v6 + 10);
      *((_DWORD *)this + 60) += *((_DWORD *)v6 + 38);
      *((_DWORD *)this + 33) += *((_DWORD *)v6 + 11);
      v13 = *((_DWORD *)v6 + 46);
      if ( *((_DWORD *)this + 68) >= v13 )
        v13 = *((_DWORD *)this + 68);
      *((_DWORD *)this + 68) = v13;
      *((_DWORD *)this + 69) += *((_DWORD *)v6 + 47);
      *((_DWORD *)this + 72) += *((_DWORD *)v6 + 50);
      *((_DWORD *)this + 70) += *((_DWORD *)v6 + 48);
      *((_DWORD *)this + 71) += *((_DWORD *)v6 + 49);
      *((_DWORD *)this + 66) += *((_DWORD *)v6 + 44);
      *((_DWORD *)this + 67) = *((_DWORD *)v6 + 45);
      *((_DWORD *)this + 64) = *((_DWORD *)v6 + 42);
      *((_DWORD *)this + 65) = *((_DWORD *)v6 + 43);
    }
    else
    {
      *((_QWORD *)this + 12) = v17;
      *((_DWORD *)this + 22) = v7;
      *((_DWORD *)this + 56) = *((_DWORD *)v6 + 34);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(this);
    _Mtx_unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(v14, v6);
  }
  else
  {
    _Mtx_unlock((Microsoft::Diagnostics::HeartBeat *)((char *)this + 56));
  }
}
