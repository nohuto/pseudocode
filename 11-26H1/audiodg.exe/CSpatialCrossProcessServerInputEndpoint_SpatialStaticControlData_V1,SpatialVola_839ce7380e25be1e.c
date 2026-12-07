/*
 * XREFs of ?GetInputDataPointer@?$CSpatialCrossProcessServerInputEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CommitState@PingPongState@@AEAA?AW4State@1@PEBW421@@Z
 *     ?Log@?$LogarithmicLogger@$1?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z$0?HHIDPPJO@@@QEAAXPEBDIJ@Z
 *     ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 *     ?SpatialCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?ValidateDescriptorInSharedMemory@SpatialBlock@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pqxxx_EventWriteTransfer
 */

int __fastcall CSpatialCrossProcessServerInputEndpoint<SpatialStaticControlData_V1,SpatialVolatileControlData_V0,SpatialControlData_V1>::GetInputDataPointer(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int32 v6; // r12d
  unsigned __int16 *v7; // rcx
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rbp
  unsigned int v13; // edi
  int v14; // ebx
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rbp
  unsigned int v24; // edi
  int v25; // ebx
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rax
  unsigned int v33; // eax

  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(a1, a2, *(_QWORD *)(a1 + 88), 5, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 12), 0);
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( v6 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1368LL) + 1344LL) + 44LL),
      v6);
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 88) + 1569LL) = (_InterlockedCompareExchange(
                                                 (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1368LL)
                                                                                       + 1344LL)
                                                                           + 64LL),
                                                 0,
                                                 0) & 0x10) != 0;
  v7 = *(unsigned __int16 **)(a1 + 88);
  v8 = v7[160];
  (*(void (__fastcall **)(unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v7 + 80LL))(v7, a3, v6);
  if ( v6 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1368LL) + 1344LL);
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 64), 0, 0);
    if ( (v11 & 0xFFFFFF81) == 1 && (v11 & 2) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 88) + 1576LL) = 2;
      *(_DWORD *)(a2 + 12) = 1;
      v12 = *(_QWORD *)(a1 + 88);
      *(_QWORD *)(v12 + 1560) = 0LL;
      v13 = -2005139387;
      v14 = SpatialBlock::ValidateDescriptorInSharedMemory(*(SpatialBlock **)(*(_QWORD *)(v12 + 1368) + 1352LL));
      if ( v14 == -2005139387 )
      {
        CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(*(_QWORD *)(v12 + 1368) + 824LL, 1LL);
      }
      else if ( v14 >= 0 )
      {
        v18 = *(_QWORD *)(v12 + 1368);
        v19 = *(unsigned int *)(v18
                              + 4LL
                              * (unsigned int)PingPongState::CommitState(
                                                v18 + 616,
                                                &`PingPongState::LockForRead'::`2'::nextState)
                              + 616);
        if ( (_DWORD)v19 == 3 )
        {
          CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(*(_QWORD *)(v12 + 1368) + 824LL, 0LL);
          PingPongState::CommitState(*(_QWORD *)(v12 + 1368) + 616LL, &`PingPongState::Reset'::`2'::nextState);
        }
        else
        {
          if ( (_DWORD)v19 != 2 )
          {
            *(_DWORD *)(v12 + 1560) = v19;
            v20 = *(_QWORD *)(v12 + 1368);
            v21 = *(_QWORD *)(v20 + 608);
            v9 = *(_QWORD *)(v20 + 1344);
            v15 = (unsigned int)(*(_DWORD *)(v21 + 136) + *(_DWORD *)(v21 + 140));
            v22 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 4 * v19 + 24), 0, 0);
            if ( v22 <= (unsigned int)v15 )
            {
              v13 = 0;
              *(_DWORD *)(v12 + 1564) = v22;
LABEL_13:
              *(_DWORD *)(*(_QWORD *)(a1 + 88) + 1572LL) = v13;
              v16 = *(_QWORD *)(a1 + 88);
              v17 = *(unsigned int *)(v16 + 1572);
              if ( (int)v17 < 0 )
              {
                if ( (_DWORD)v17 != -2005139358 )
                {
                  SpatialCPTraceLoggingErrorHelper(
                    "CSpatialCrossProcessServerInputEndpointRT<class CSpatialCrossProcessServerInputEndpoint<struct Spati"
                    "alStaticControlData_V1,struct SpatialVolatileControlData_V0,struct SpatialControlData_V1>,struct Cpu"
                    "AudioEngine_typetraits>::GetInputDataPointer",
                    123,
                    v17,
                    v15);
                }
              }
              else
              {
                *(_BYTE *)(v16 + 1568) = 1;
              }
              goto LABEL_37;
            }
            v13 = -2147418113;
LABEL_12:
            SpatialCPTraceLoggingErrorHelper(
              "CSpatialCrossProcessBaseEndpointRT<class CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_"
              "V1,struct SpatialVolatileControlData_V0,struct SpatialControlData_V1> >::GetObjectsAvailableForProcessing",
              227,
              v13,
              v15);
            goto LABEL_13;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v12 + 1368) + 1344LL) + 68LL));
          v13 = -2005139358;
        }
        LogarithmicLogger<&void SpatialCPTraceLoggingErrorHelper(char const *,unsigned int,long),-2005139358>::Log(
          (_DWORD *)(*(_QWORD *)(v12 + 1368) + 1360LL),
          "CSpatialCrossProcessBaseEndpointRT<class CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V1,s"
          "truct SpatialVolatileControlData_V0,struct SpatialControlData_V1> >::GetPingPongReadIndex",
          v19,
          v13);
LABEL_11:
        if ( v13 == -2005139358 )
        {
          goto LABEL_13;
        }
        goto LABEL_12;
      }
      v13 = v14;
      goto LABEL_11;
    }
    v10 = *(_QWORD *)(a1 + 88);
    *(_DWORD *)(v10 + 1576) = *(_DWORD *)(v10 + 1576) == 2;
    v23 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(v23 + 1576) == 1 )
    {
      *(_QWORD *)(v23 + 1560) = 0LL;
      v24 = -2005139387;
      v25 = SpatialBlock::ValidateDescriptorInSharedMemory(*(SpatialBlock **)(*(_QWORD *)(v23 + 1368) + 1352LL));
      if ( v25 == -2005139387 )
      {
        CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(*(_QWORD *)(v23 + 1368) + 824LL, 1LL);
      }
      else if ( v25 >= 0 )
      {
        v29 = *(_QWORD *)(v23 + 1368);
        v30 = *(unsigned int *)(v29
                              + 4LL
                              * (unsigned int)PingPongState::CommitState(
                                                v29 + 616,
                                                &`PingPongState::LockForRead'::`2'::nextState)
                              + 616);
        if ( (_DWORD)v30 == 3 )
        {
          CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(*(_QWORD *)(v23 + 1368) + 824LL, 0LL);
          PingPongState::CommitState(*(_QWORD *)(v23 + 1368) + 616LL, &`PingPongState::Reset'::`2'::nextState);
        }
        else
        {
          if ( (_DWORD)v30 != 2 )
          {
            *(_DWORD *)(v23 + 1560) = v30;
            v31 = *(_QWORD *)(v23 + 1368);
            v10 = 0LL;
            v32 = *(_QWORD *)(v31 + 608);
            v9 = *(_QWORD *)(v31 + 1344);
            v26 = (unsigned int)(*(_DWORD *)(v32 + 136) + *(_DWORD *)(v32 + 140));
            v33 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 4 * v30 + 24), 0, 0);
            if ( v33 <= (unsigned int)v26 )
            {
              v24 = 0;
              *(_DWORD *)(v23 + 1564) = v33;
LABEL_32:
              *(_DWORD *)(*(_QWORD *)(a1 + 88) + 1572LL) = v24;
              v27 = *(_QWORD *)(a1 + 88);
              if ( *(int *)(v27 + 1572) >= 0 )
              {
                *(_BYTE *)(v27 + 1568) = 1;
              }
              goto LABEL_34;
            }
            v24 = -2147418113;
LABEL_31:
            SpatialCPTraceLoggingErrorHelper(
              "CSpatialCrossProcessBaseEndpointRT<class CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_"
              "V1,struct SpatialVolatileControlData_V0,struct SpatialControlData_V1> >::GetObjectsAvailableForProcessing",
              227,
              v24,
              v26);
            goto LABEL_32;
          }
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v23 + 1368) + 1344LL) + 68LL));
          v24 = -2005139358;
        }
        LogarithmicLogger<&void SpatialCPTraceLoggingErrorHelper(char const *,unsigned int,long),-2005139358>::Log(
          (_DWORD *)(*(_QWORD *)(v23 + 1368) + 1360LL),
          "CSpatialCrossProcessBaseEndpointRT<class CSpatialCrossProcessBaseEndpoint<struct SpatialStaticControlData_V1,s"
          "truct SpatialVolatileControlData_V0,struct SpatialControlData_V1> >::GetPingPongReadIndex",
          v30,
          v24);
LABEL_30:
        if ( v24 == -2005139358 )
        {
          goto LABEL_32;
        }
        goto LABEL_31;
      }
      v24 = v25;
      goto LABEL_30;
    }
  }
LABEL_34:
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v10, v9, *(_QWORD *)(a1 + 88), 23, 0, v6, 101);
  }
  *(_DWORD *)(a2 + 12) = 2;
  *(_DWORD *)(*(_QWORD *)(a1 + 88) + 1572LL) = 0;
LABEL_37:
  v28 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)a2 = *(_QWORD *)(v28 + 104);
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    LODWORD(v28) = McTemplateU0pqxxx_EventWriteTransfer(v6 * v8, v9, *(_QWORD *)(a1 + 88), 6, v6 * v8, v6 * v8, 0);
  }
  return v28;
}
