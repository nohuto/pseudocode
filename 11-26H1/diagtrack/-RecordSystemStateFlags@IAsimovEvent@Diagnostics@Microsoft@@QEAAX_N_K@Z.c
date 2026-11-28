/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003D9D8
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x18007EE28 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA?AUBitTimePair64@@W4memory_order@2@@Z @ 0x18003DE90 (-load@-$_Atomic_storage@UBitTimePair64@@$07@std@@QEBA-AUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DFC4 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??D?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEBAAEBV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@XZ @ 0x18003F728 (--D-$_Deque_unchecked_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWork.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?store@?$_Atomic_storage@UBitTimePair64@@$07@std@@QEAAXUBitTimePair64@@W4memory_order@2@@Z @ 0x1800C6ED8 (-store@-$_Atomic_storage@UBitTimePair64@@$07@std@@QEAAXUBitTimePair64@@W4memory_order@2@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18023A5B0 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 v6; // rsi
  _BYTE *v7; // r13
  char v8; // r14
  char v9; // al
  bool IsProxyOverrideInUse; // al
  __int64 v11; // rcx
  char v12; // al
  _QWORD *v13; // rax
  const char *v14; // r9
  __int64 v15; // rcx
  char v16; // al
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  char v21; // al
  bool v22; // al
  __int64 v23; // rax
  char v24; // r15
  ULONGLONG v25; // rax
  ULONG v26; // r8d
  char v27; // dl
  POWER_INFORMATION_LEVEL v28; // r15d
  __int64 v29; // r9
  __int64 v30; // r10
  __int64 v31; // r9
  unsigned __int64 v32; // r15
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // r9
  unsigned __int64 v36; // r15
  NTSTATUS v37; // eax
  char v38; // bl
  ULONGLONG TickCount64; // rax
  ULONG OutputBufferLength; // [rsp+20h] [rbp-20h]
  __int64 v41; // [rsp+30h] [rbp-10h] BYREF
  __int64 v42; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 OutputBuffer; // [rsp+88h] [rbp+48h] BYREF

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    goto LABEL_9;
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_1804883A0 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x6C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v6 = *((_QWORD *)&xmmword_1804883A0 + 1);
  v7 = (_BYTE *)(*((_QWORD *)&xmmword_1804883A0 + 1) + 377LL);
  v8 = 1;
  if ( a2 )
  {
    if ( *v7 )
    {
LABEL_43:
      v21 = 1;
    }
    else
    {
      std::_Atomic_storage<BitTimePair64,8>::load(*((_QWORD *)&xmmword_1804883A0 + 1) + 384LL, &OutputBuffer, 0LL);
      if ( OutputBuffer >> 1 >= a3 )
      {
        std::_Mutex_base::lock((std::_Mutex_base *)(v6 + 392));
        v33 = *(_QWORD *)(v6 + 496);
        v41 = v6 + 472;
        v34 = v33 + *(_QWORD *)(v6 + 504);
        while ( 1 )
        {
          v42 = v33;
          if ( v33 == v34 )
          {
            _Mtx_unlock((_Mtx_t)(v6 + 392));
            goto LABEL_43;
          }
          v36 = *(_QWORD *)std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>::operator*(&v41);
          if ( v36 >> 1 < a3 )
            break;
          v33 = v35 + 1;
        }
        _Mtx_unlock((_Mtx_t)(v6 + 392));
        v21 = v36 & 1;
      }
      else
      {
        v21 = OutputBuffer & 1;
      }
    }
    *((_BYTE *)this + 696) &= ~4u;
    *((_BYTE *)this + 696) |= 4 * (v21 ^ 1);
    if ( !*v7 )
    {
      std::_Atomic_storage<BitTimePair64,8>::load(v6 + 512, &OutputBuffer, 0LL);
      if ( OutputBuffer >> 1 < a3 )
      {
        v22 = (OutputBuffer & 1) == 0;
        goto LABEL_22;
      }
      std::_Mutex_base::lock((std::_Mutex_base *)(v6 + 520));
      v29 = *(_QWORD *)(v6 + 624);
      v41 = v6 + 600;
      v30 = v29 + *(_QWORD *)(v6 + 632);
      while ( 1 )
      {
        v42 = v29;
        if ( v29 == v30 )
          break;
        v32 = *(_QWORD *)std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>>::operator*(&v41);
        if ( v32 >> 1 < a3 )
        {
          _Mtx_unlock((_Mtx_t)(v6 + 520));
          v22 = (v32 & 1) == 0;
          goto LABEL_22;
        }
        v29 = v31 + 1;
      }
      _Mtx_unlock((_Mtx_t)(v6 + 520));
    }
    v22 = 0;
LABEL_22:
    *((_BYTE *)this + 696) &= ~8u;
    *((_BYTE *)this + 696) |= 8 * v22;
    if ( *v7 )
      goto LABEL_26;
    v23 = *(_QWORD *)(v6 + 640);
    if ( !v23 )
      v23 = MEMORY[0x7FFE02E4];
    if ( v23 + 60000 >= a3 )
    {
LABEL_26:
      v24 = 0;
    }
    else
    {
      std::_Atomic_storage<BitTimePair64,8>::load(v6 + 512, &OutputBuffer, 0LL);
      if ( (OutputBuffer & 1) != 0 || (v25 = GetTickCount64(), ((v25 - a3) & -(__int64)(a3 < v25)) <= 0xEA60) )
      {
        std::_Atomic_storage<BitTimePair64,8>::load(v6 + 648, &OutputBuffer, 0LL);
        v27 = OutputBuffer;
        v28 = v26 + 16;
        if ( (OutputBuffer >> 1) + 60000 < a3 )
        {
          LODWORD(OutputBuffer) = 0;
          v37 = NtPowerInformation(v28, 0LL, v26, &OutputBuffer, 4u);
          if ( v37 < 0 )
            wil::details::in1diag3::_Throw_NtStatus(
              retaddr,
              (void *)0x4C8,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
              (const char *)(unsigned int)v37,
              OutputBufferLength);
          v38 = OutputBuffer;
          TickCount64 = GetTickCount64();
          std::_Atomic_storage<BitTimePair64,8>::store(v6 + 648, (2 * TickCount64) | ((v38 & 2) != 0));
        }
        v24 = ~(16 * v27) & v28;
      }
      else
      {
        v24 = 16;
      }
    }
    *((_BYTE *)this + 696) &= ~0x10u;
    *((_BYTE *)this + 696) |= v24;
  }
  v9 = std::_Atomic_storage<bool,1>::load(v6 + 373, 5LL);
  *((_BYTE *)this + 698) &= ~2u;
  *((_BYTE *)this + 698) |= 2 * v9;
  if ( !*v7 )
  {
    IsProxyOverrideInUse = Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse((_Mtx_t)(v6 + 696));
    v11 = v6 + 375;
    if ( !IsProxyOverrideInUse )
      v11 = v6 + 372;
    v8 = std::_Atomic_storage<bool,1>::load(v11, 5LL);
  }
  *((_BYTE *)this + 698) &= ~0x40u;
  *((_BYTE *)this + 698) |= v8 << 6;
  v12 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable((Microsoft::Diagnostics::SystemStateManager *)v6);
  *((_BYTE *)this + 698) &= ~0x80u;
  *((_BYTE *)this + 698) |= v12 << 7;
LABEL_9:
  v13 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this);
  v15 = *v13 - s_microsoftTelemetryGroupId;
  if ( *v13 == s_microsoftTelemetryGroupId )
    v15 = v13[1] + 0x4589FB3617231F4DLL;
  if ( !v15 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v14);
    v16 = std::_Atomic_storage<bool,1>::load(xmmword_180488310 + 1313, 5LL);
    *((_BYTE *)this + 699) &= ~1u;
    *((_BYTE *)this + 699) |= v16;
    *((_BYTE *)this + 699) = *((_BYTE *)this + 699) & 0xFD | (2 * std::_Atomic_storage<bool,1>::load(v17 + 1314, v18));
    *((_BYTE *)this + 699) = *((_BYTE *)this + 699) & 0xFB | (4 * std::_Atomic_storage<bool,1>::load(v19 + 1315, v20));
  }
}
