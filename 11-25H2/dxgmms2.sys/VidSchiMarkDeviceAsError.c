/*
 * XREFs of VidSchiMarkDeviceAsError
 * Callers:
 *     ?SubmitPagingToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?SubmitRenderToHwQueue@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchMarkDeviceAsError
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@2AEBU?$_tlgWrapSz@D@@3AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ?VidSchiRundownHardwareContext@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     McTemplateK0ptq_EtwWriteTransfer
 *     VidSchiNotifyDeviceRemoved
 *     VidSchiSignalRegisteredSyncObjects
 */

void __fastcall VidSchiMarkDeviceAsError(struct HwQueueStagingList *a1, __int64 a2, __int64 a3, _OWORD *a4)
{
  int v5; // edi
  __int64 v8; // rcx
  int v9; // eax
  signed __int32 v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  _QWORD *v18; // rdi
  _QWORD *i; // rbx
  int v20; // [rsp+60h] [rbp-19h] BYREF
  int v21; // [rsp+64h] [rbp-15h] BYREF
  __int128 *v22; // [rsp+68h] [rbp-11h] BYREF
  void *v23; // [rsp+70h] [rbp-9h] BYREF
  __int64 v24; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 *v25; // [rsp+80h] [rbp+7h] BYREF
  __int64 v26; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+90h] [rbp+17h] BYREF
  __int128 v28; // [rsp+98h] [rbp+1Fh] BYREF

  v5 = a3;
  if ( (byte_140082201 & 1) != 0 )
  {
    v8 = (unsigned int)a3;
    LODWORD(v8) = a3 & 0x7FFFFFFF;
    McTemplateK0ptq_EtwWriteTransfer(v8, a2, a3, *(_QWORD *)(a2 + 8), (unsigned int)a3 >> 31, a3 & 0x7FFFFFFF);
  }
  if ( (unsigned int)v5 > 0xE || (v9 = 17024, !_bittest(&v9, v5)) )
  {
    if ( v5 >= 0 && !g_ErrorDeviceDebugMode && !KdRefreshDebuggerNotPresent() )
    {
      DbgPrintEx(
        0x65u,
        0,
        "\n"
        "A GPU Scheduler device 0x%p from process %s has been put in error due to Reason %d.\n"
        "We broke into the debugger to allow a chance for debugging this issue.\n"
        "To disable debug breaks when device is put in error, run \"?? dxgmms2!g_ErrorDeviceDebugMode=1\" command,\n"
        "or \"ed 0x%p 1\"\n"
        "\n",
        (const void *)a2,
        *(const char **)(*(_QWORD *)(a2 + 40) + 2648LL),
        v5,
        (const void *)&g_ErrorDeviceDebugMode);
      __debugbreak();
    }
  }
  v10 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 200), v5, 0);
  VidSchiSignalRegisteredSyncObjects(a1, (_QWORD *)a2, a3);
  if ( a4 )
  {
    *(_OWORD *)(a2 + 208) = *a4;
    *(_OWORD *)(a2 + 224) = a4[1];
  }
  if ( !v10 && v5 != 14 )
  {
    if ( v5 == 7 || v5 == 22 )
    {
      v11 = *(_QWORD *)(a2 + 40) + 2832LL;
      v12 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      *(_QWORD *)(v11 + 24) = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 2840LL);
      *(_QWORD *)(v11 + 32) = *(_QWORD *)(v11 + 16);
      *(_BYTE *)v11 = 1;
      *(_QWORD *)(v11 + 40) = *(_QWORD *)(v12 + 412);
      RtlCopyUnicodeString((PUNICODE_STRING)(v11 + 48), *(PCUNICODE_STRING *)(v12 + 1976));
    }
    v13 = *(_QWORD *)(a2 + 64);
    if ( v13 )
    {
      ((void (__fastcall *)(__int64, _QWORD))DxgCoreInterface[73])(v13, *(unsigned int *)(a2 + 200));
    }
    if ( (*(_DWORD *)(a2 + 48) & 0x20) != 0 )
    {
      VidSchiNotifyDeviceRemoved(a2);
    }
    if ( DxgKrnlTelemetryGlobal_LogTelemetryEvent() )
    {
      v14 = *(_QWORD *)(a2 + 40);
      v28 = 0LL;
      v28 = *(_OWORD *)(*(_QWORD *)(v14 + 16) + 144LL);
      if ( (unsigned int)dword_140082048 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_140082048, 0x400000000010LL) )
        {
          v20 = v5;
          v22 = &v28;
          v23 = *(void **)(v16 + 2648);
          v24 = *(_QWORD *)(v16 + 2640);
          v17 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
          v25 = *(unsigned __int16 **)(v17 + 1976);
          v26 = *(_QWORD *)(v17 + 412);
          v21 = 2;
          v27 = 1LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v17,
            byte_140076B73,
            v15,
            (__int64)&v27,
            (__int64)&v21,
            (__int64)&v26,
            &v25,
            (__int64)&v24,
            &v23,
            (__int64)&v20,
            (__int64 *)&v22);
        }
      }
    }
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 32) + 1480LL) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 32) + 1448LL), 0, 0);
  v18 = (_QWORD *)(a2 + 88);
  for ( i = *(_QWORD **)(a2 + 88); i != v18; i = (_QWORD *)*i )
  {
    VidSchiRundownHardwareContext((struct HwQueueStagingList ***)a1, (struct VIDSCH_HW_CONTEXT *)(i - 33));
  }
}
