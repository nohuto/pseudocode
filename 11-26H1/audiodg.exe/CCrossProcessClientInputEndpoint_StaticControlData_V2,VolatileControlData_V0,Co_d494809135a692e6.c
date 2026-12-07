/*
 * XREFs of ?ReleaseInputDataPointer@?$CCrossProcessClientInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetNextTimestampMessage@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAA_NPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     memset_0
 */

char __fastcall CCrossProcessClientInputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::ReleaseInputDataPointer(
        __int64 a1,
        int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdi
  _DWORD *v9; // rdi
  __int64 v10; // rcx
  void *v11; // rax
  _OWORD v13[6]; // [rsp+40h] [rbp-68h] BYREF

  memset_0(v13, 0, 0x40uLL);
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v5, v4, a1 - 472, 15, a2, 0, 0);
  }
  v6 = *(_QWORD *)(a1 - 384);
  *(_DWORD *)(a1 + 20) = 0;
  v7 = *(unsigned int *)(v6 + 164);
  if ( (v7 & 0xFFFFFFF8) != 0 )
  {
    v8 = *(_QWORD *)(a1 - 384);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v7, v4, *(_QWORD *)(a1 - 384));
    }
    AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags", 0x62u, 2147500037LL);
    _InterlockedAnd((volatile signed __int32 *)(v8 + 164), 0xFFFFFFFE);
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v7, v4, a1 - 472);
    }
    v6 = *(_QWORD *)(a1 - 384);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 164), 0xFFFFFFFE);
    v9 = (_DWORD *)(a1 + 16);
  }
  else
  {
    v9 = (_DWORD *)(a1 + 16);
    if ( !*(_DWORD *)(a1 + 16) )
    {
      v6 = *(_QWORD *)(a1 - 384);
      v7 = (unsigned int)(*(_DWORD *)(a1 - 368) * a2);
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 24), v7);
    }
  }
  if ( a2 )
  {
    LOBYTE(v6) = CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::GetNextTimestampMessage(
                   (_QWORD *)(a1 - 472),
                   v13);
  }
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    LOBYTE(v6) = McTemplateU0pqxxx_EventWriteTransfer(v7, v4, a1 - 472, 16, a2, 0, *v9);
  }
  v10 = *(_QWORD *)(a1 - 24);
  if ( v10 )
  {
    v11 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    LOBYTE(v6) = SetEvent(v11);
  }
  *v9 = 3;
  return v6;
}
