/*
 * XREFs of ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x1801032C8
 * Callers:
 *     BuildIoRingReadFile @ 0x180102F10 (BuildIoRingReadFile.c)
 *     ?Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z @ 0x1801031C4 (-Submit@um_io_ring@ioring_impl@@QEAAJW4_NT_IORING_SUBMIT_FLAGS@@IIPEAI@Z.c)
 *     ?PopCompletion@um_io_ring@ioring_impl@@QEAA?AU?$pair@UIORING_CQE@@_N@utl@@XZ @ 0x180103F78 (-PopCompletion@um_io_ring@ioring_impl@@QEAA-AU-$pair@UIORING_CQE@@_N@utl@@XZ.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x18010F868 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 *     _anonymous_namespace_::SetEntryBuffer @ 0x180110170 (_anonymous_namespace_--SetEntryBuffer.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180110748 (_anonymous_namespace_--SetEntryFile.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@D@@33@Z @ 0x180001C54 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 *     SleepEx @ 0x18008CC30 (SleepEx.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800B0BCC (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x1801327F4 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void di::TelemetryAssert::AssertTriggeredNoArgs(void)
{
  unsigned int v0; // r8d
  __int64 v1; // rbx
  _DWORD *Heap; // rax
  unsigned __int64 v3; // rdx
  struct _IMAGE_DOS_HEADER *v4; // rcx
  int ImageTuple; // eax
  unsigned int v6; // r14d
  int v7; // esi
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rax
  unsigned int v12; // eax
  REGHANDLE v13; // rcx
  bool v14; // zf
  REGHANDLE v15; // rcx
  unsigned int v16; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v18; // [rsp+70h] [rbp-98h] BYREF
  int v19; // [rsp+74h] [rbp-94h] BYREF
  unsigned int v20; // [rsp+78h] [rbp-90h] BYREF
  int v21; // [rsp+7Ch] [rbp-8Ch] BYREF
  const CHAR *v22; // [rsp+80h] [rbp-88h] BYREF
  char v23[272]; // [rsp+88h] [rbp-80h] BYREF
  IMAGE_DOS_HEADER *retaddr; // [rsp+1C0h] [rbp+B8h]

  RtlAcquireSRWLockExclusive(&di::static_holder<_RTL_SRWLOCK>::static_resource_);
  v1 = di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_;
  if ( di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_ )
  {
    while ( *(IMAGE_DOS_HEADER **)v1 != retaddr )
    {
      if ( !*(_DWORD *)(v1 + 8) )
      {
        v1 = *(_QWORD *)(v1 + 24);
        if ( v1 )
          continue;
      }
      if ( v1 )
        break;
      goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
    v1 = (__int64)Heap;
    if ( !Heap )
      goto LABEL_27;
    *(_QWORD *)Heap = retaddr;
    Heap[2] = 0;
    v3 = MEMORY[0x7FFE0320] * MEMORY[0x7FFE0004];
    *((_QWORD *)Heap + 2) = 0LL;
    Heap[3] = (v3 >> 24) - 60001;
    *((_QWORD *)Heap + 3) = di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_;
    di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_ = (__int64)Heap;
  }
  ++*(_DWORD *)(v1 + 16);
  ++*(_DWORD *)(v1 + 20);
  if ( (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)(v1 + 12) > 0xEA60 )
  {
    v17 = 0;
    v4 = (struct _IMAGE_DOS_HEADER *)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
    *(_DWORD *)(v1 + 12) = (_DWORD)v4;
    v16 = 0;
    ImageTuple = di::TelemetryAssert::GetImageTuple(v4, v23, v0, &v17, &v16);
    v6 = v16;
    v7 = ImageTuple;
    if ( ImageTuple
      && retaddr >= &_ImageBase
      && (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v16) > &_ImageBase
      && retaddr <= (IMAGE_DOS_HEADER *)((char *)&_ImageBase + v16) )
    {
      v8 = (_DWORD)retaddr - (unsigned int)&_ImageBase;
    }
    else
    {
      v8 = 0;
    }
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert);
    if ( (unsigned int)`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert > 5
      && tlgKeywordOn(
           (__int64)&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert,
           0x400000000000LL) )
    {
      v18 = *(_DWORD *)(v1 + 20);
      v19 = *(_DWORD *)(v1 + 16);
      v11 = v23;
      if ( !v7 )
        v11 = "<unknown>";
      v22 = v11;
      if ( v7 )
      {
        v12 = v17;
        v16 = v6;
      }
      else
      {
        v16 = 0;
        v12 = 0;
      }
      v17 = v12;
      v20 = v8;
      v21 = 6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)"<unknown>",
        (__int64)&unk_180369284,
        v9,
        v10,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v17,
        (__int64)&v16,
        &v22,
        (__int64)&v19,
        (__int64)&v18);
    }
    v13 = qword_1803ACDA0;
    qword_1803ACDA0 = 0LL;
    `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert = 0;
    EventUnregister(v13);
    v14 = *(_DWORD *)(v1 + 20) == 1;
    *(_DWORD *)(v1 + 16) = 0;
    if ( v14 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack);
      if ( `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack )
        SleepEx(0x3E8u, 0);
      v15 = qword_1803ACD68;
      qword_1803ACD68 = 0LL;
      `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack = 0;
      EventUnregister(v15);
    }
  }
LABEL_27:
  RtlReleaseSRWLockExclusive(&di::static_holder<_RTL_SRWLOCK>::static_resource_);
}
