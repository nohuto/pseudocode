/*
 * XREFs of ?AddAudioHistoryPacket@?$CCrossProcessServerOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJIUAE_CURRENT_POSITION@@W4APO_BUFFER_FLAGS@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     McTemplateU0pqqx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CCrossProcessServerOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::AddAudioHistoryPacket(
        __int64 a1,
        int a2,
        __int128 *a3,
        int a4,
        void *Src)
{
  __int64 v6; // rbx
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ebx
  unsigned int v17; // esi
  unsigned int v18; // r14d
  void *v19; // rcx
  __int128 v20; // xmm0
  __int64 v21; // rdx
  __int64 v22; // xmm1_8
  __int64 v23; // rcx
  __int64 v24; // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = *((_QWORD *)a3 + 4);
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 88LL) + 180LL) == -1 )
  {
    _InterlockedExchange(
      (volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 88LL) + 180LL),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 96LL) + 168LL));
  }
  v10 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 88LL) + 188LL);
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 88LL);
  v12 = *(_QWORD *)(a1 + 112);
  v13 = *(_DWORD **)(v12 + 96);
  v14 = v13[37];
  if ( (unsigned int)v10 >= v14 )
  {
    AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
    v15 = 444LL;
LABEL_5:
    v16 = -2005139387;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\CPServerOutputEndpoint_rtcore.h",
      (const char *)0x887C0045LL);
    return v16;
  }
  if ( *(_DWORD *)(v11 + 184) >= v14 )
  {
    AudCPTraceLoggingErrorHelper("IsValidQueueIndex", 0x2Cu, 2147500037LL);
    v15 = 445LL;
    goto LABEL_5;
  }
  if ( (_DWORD)v10 )
  {
    v11 = (unsigned __int64)(unsigned int)(v10 - 1) << 6;
    v17 = *(_DWORD *)(v11 + *(_QWORD *)(v12 + 144) + 4)
        + *(_DWORD *)(v12 + 104) * *(_DWORD *)(v11 + *(_QWORD *)(v12 + 144) + 56);
  }
  else
  {
    v17 = v13[43];
  }
  v18 = *(_DWORD *)(v12 + 104) * a2;
  if ( v18 + v17 <= v13[44] && a4 )
  {
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqqx_EventWriteTransfer(v11, (__int64)v13, v12, a2, a4, *((_QWORD *)a3 + 3));
    }
    v19 = (void *)(v17 + *(_QWORD *)(*(_QWORD *)(a1 + 112) + 80LL));
    if ( a4 == 2 )
    {
      memset_0(v19, 0, v18);
    }
    else
    {
      memcpy_0(v19, Src, v18);
    }
    v20 = *a3;
    v21 = v10 << 6;
    v22 = *((_QWORD *)a3 + 2);
    *(_DWORD *)(v21 + *(_QWORD *)(*(_QWORD *)(a1 + 112) + 144LL)) = 1;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 144LL) + v21 + 4) = v17;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 144LL) + v21 + 56) = a2;
    v23 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 144LL);
    v24 = *((_QWORD *)a3 + 3);
    *(_OWORD *)(v23 + v21 + 16) = v20;
    *(_QWORD *)(v23 + v21 + 32) = v22;
    *(_QWORD *)(v23 + v21 + 40) = v24;
    *(_QWORD *)(v23 + v21 + 48) = v6;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 144LL) + v21 + 8) = a4;
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 88LL) + 188LL), v10 + 1);
  }
  return 0;
}
