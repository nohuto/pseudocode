/*
 * XREFs of ?RecordSystemStateFlags@IAsimovEvent@Diagnostics@Microsoft@@QEAAX_N_K@Z @ 0x18003B384
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180049518 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x180231040 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B844 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175BE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801DB080 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::RecordSystemStateFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        char a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 v6; // rdi
  unsigned __int64 v7; // rax
  char v8; // al
  unsigned __int64 v9; // rax
  bool v10; // al
  __int64 v11; // rax
  char v12; // bp
  char v13; // al
  char v14; // al
  _QWORD *v15; // rax
  const char *v16; // r9
  __int64 v17; // rcx
  Microsoft::Diagnostics::ScenarioManager *v18; // r8
  ULONGLONG v19; // rax
  ULONGLONG TickCount64; // rax
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // rbp
  NTSTATUS v27; // eax
  char v28; // bl
  ULONG OutputBufferLength; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int OutputBuffer; // [rsp+78h] [rbp+20h] BYREF

  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180473030 + 1, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        a4);
    v6 = *((_QWORD *)&xmmword_180473030 + 1);
    if ( a2 )
    {
      if ( *(_BYTE *)(*((_QWORD *)&xmmword_180473030 + 1) + 233LL) )
      {
LABEL_27:
        v8 = 1;
      }
      else
      {
        v7 = *(_QWORD *)(*((_QWORD *)&xmmword_180473030 + 1) + 240LL);
        if ( v7 >> 1 >= a3 )
        {
          std::_Mutex_base::lock((std::_Mutex_base *)(*((_QWORD *)&xmmword_180473030 + 1) + 248LL));
          v24 = *(_QWORD *)(v6 + 304);
          v25 = v24 + *(_QWORD *)(v6 + 312);
          while ( 1 )
          {
            if ( v24 == v25 )
            {
              _Mtx_unlock((_Mtx_t)(v6 + 248));
              goto LABEL_27;
            }
            v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 288) + 8 * ((*(_QWORD *)(v6 + 296) - 1LL) & (v24 >> 1)))
                            + 8 * (v24 & 1));
            if ( v26 >> 1 < a3 )
              break;
            ++v24;
          }
          _Mtx_unlock((_Mtx_t)(v6 + 248));
          v8 = v26 & 1;
        }
        else
        {
          v8 = v7 & 1;
        }
      }
      *((_BYTE *)this + 696) = *((_BYTE *)this + 696) & 0xFB | (4 * (v8 ^ 1));
      if ( *(_BYTE *)(v6 + 233) )
      {
LABEL_32:
        v10 = 0;
      }
      else
      {
        v9 = *(_QWORD *)(v6 + 320);
        if ( v9 >> 1 >= a3 )
        {
          std::_Mutex_base::lock((std::_Mutex_base *)(v6 + 328));
          v21 = *(_QWORD *)(v6 + 384);
          v22 = v21 + *(_QWORD *)(v6 + 392);
          while ( 1 )
          {
            if ( v21 == v22 )
            {
              _Mtx_unlock((_Mtx_t)(v6 + 328));
              goto LABEL_32;
            }
            v23 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 368) + 8 * ((*(_QWORD *)(v6 + 376) - 1LL) & (v21 >> 1)))
                            + 8 * (v21 & 1));
            if ( v23 >> 1 < a3 )
              break;
            ++v21;
          }
          _Mtx_unlock((_Mtx_t)(v6 + 328));
          v10 = (v23 & 1) == 0;
        }
        else
        {
          v10 = (v9 & 1) == 0;
        }
      }
      *((_BYTE *)this + 696) &= ~8u;
      *((_BYTE *)this + 696) |= 8 * v10;
      if ( *(_BYTE *)(v6 + 233) )
        goto LABEL_14;
      v11 = *(_QWORD *)(v6 + 400);
      if ( !v11 )
        v11 = MEMORY[0x7FFE02E4];
      if ( v11 + 60000 >= a3 )
      {
LABEL_14:
        v12 = 0;
      }
      else if ( (*(_QWORD *)(v6 + 320) & 1) != 0
             || (TickCount64 = GetTickCount64(), ((TickCount64 - a3) & -(__int64)(a3 < TickCount64)) <= 0xEA60) )
      {
        v19 = *(_QWORD *)(v6 + 408);
        if ( (v19 >> 1) + 60000 < a3 )
        {
          OutputBuffer = 0;
          v27 = NtPowerInformation(SystemExecutionState, 0LL, 0, &OutputBuffer, 4u);
          if ( v27 < 0 )
            wil::details::in1diag3::_Throw_NtStatus(
              retaddr,
              (void *)0x4C8,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
              (const char *)(unsigned int)v27,
              OutputBufferLength);
          v28 = OutputBuffer;
          v19 = ((v28 & 2) != 0) | (2 * GetTickCount64());
          *(_QWORD *)(v6 + 408) = v19;
        }
        v12 = ~(16 * v19) & 0x10;
      }
      else
      {
        v12 = 16;
      }
      *((_BYTE *)this + 696) &= ~0x10u;
      *((_BYTE *)this + 696) |= v12;
    }
    *((_BYTE *)this + 698) ^= (*((_BYTE *)this + 698) ^ (2 * *(_BYTE *)(v6 + 229))) & 2;
    v13 = Microsoft::Diagnostics::SystemStateManager::NetworkAvailable((Microsoft::Diagnostics::SystemStateManager *)v6);
    *((_BYTE *)this + 698) &= ~0x40u;
    *((_BYTE *)this + 698) |= v13 << 6;
    v14 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable((Microsoft::Diagnostics::SystemStateManager *)v6);
    *((_BYTE *)this + 698) &= ~0x80u;
    *((_BYTE *)this + 698) |= v14 << 7;
  }
  v15 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)this + 128LL))(this);
  v17 = *v15 - s_microsoftTelemetryGroupId;
  if ( *v15 == (_QWORD)s_microsoftTelemetryGroupId )
    v17 = v15[1] - *((_QWORD *)&s_microsoftTelemetryGroupId + 1);
  if ( !v17 && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FA0, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5D,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
        v16);
    v18 = xmmword_180472FA0;
    *((_BYTE *)this + 699) ^= (*((_BYTE *)xmmword_180472FA0 + 1121) ^ *((_BYTE *)this + 699)) & 1;
    *((_BYTE *)this + 699) ^= (*((_BYTE *)this + 699) ^ (2 * *((_BYTE *)v18 + 1122))) & 2;
    *((_BYTE *)this + 699) ^= (*((_BYTE *)this + 699) ^ (4 * *((_BYTE *)v18 + 1123))) & 4;
  }
}
