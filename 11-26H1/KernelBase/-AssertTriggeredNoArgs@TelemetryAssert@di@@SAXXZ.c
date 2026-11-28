/*
 * XREFs of ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180074EE0
 * Callers:
 *     BuildIoRingCancelRequest @ 0x180075310 (BuildIoRingCancelRequest.c)
 *     BuildIoRingReadFile @ 0x180075450 (BuildIoRingReadFile.c)
 *     ?HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV?$span@$$CBJ$0?0@utl@@@Z @ 0x180075950 (-HRESULT_FROM_NTSTATUS@ioring_impl@@YAJJV-$span@$$CBJ$0-0@utl@@@Z.c)
 *     _anonymous_namespace_::SetEntryBuffer @ 0x1800759B0 (_anonymous_namespace_--SetEntryBuffer.c)
 *     _anonymous_namespace_::SetEntryFile @ 0x180114180 (_anonymous_namespace_--SetEntryFile.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@D@@33@Z @ 0x1800010D0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapSz@D@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEB.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180073798 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     SleepEx @ 0x180073B20 (SleepEx.c)
 *     ?GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z @ 0x18012B0B8 (-GetImageTuple@TelemetryAssert@di@@CAHPEAU_IMAGE_DOS_HEADER@@PEADKPEAK2@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

void di::TelemetryAssert::AssertTriggeredNoArgs(void)
{
  unsigned int v0; // r8d
  __int64 i; // rbx
  _DWORD *Heap; // rax
  unsigned __int64 v3; // rdx
  struct _IMAGE_DOS_HEADER *v4; // rcx
  int ImageTuple; // eax
  unsigned int v6; // r14d
  int v7; // esi
  unsigned int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  REGHANDLE v11; // rcx
  bool v12; // zf
  REGHANDLE v13; // rcx
  char *v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v17; // [rsp+64h] [rbp-9Ch] BYREF
  int v18; // [rsp+68h] [rbp-98h] BYREF
  int v19; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-90h] BYREF
  int v21; // [rsp+74h] [rbp-8Ch] BYREF
  const CHAR *v22; // [rsp+78h] [rbp-88h] BYREF
  char v23[272]; // [rsp+80h] [rbp-80h] BYREF
  IMAGE_DOS_HEADER *retaddr; // [rsp+1D8h] [rbp+D8h]

  RtlAcquireSRWLockExclusive(&di::static_holder<_RTL_SRWLOCK>::static_resource_);
  for ( i = di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_; i; i = *(_QWORD *)(i + 24) )
  {
    if ( *(IMAGE_DOS_HEADER **)i == retaddr || *(_DWORD *)(i + 8) )
      goto LABEL_5;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  i = (__int64)Heap;
  if ( !Heap )
    goto LABEL_13;
  *(_QWORD *)Heap = retaddr;
  Heap[2] = 0;
  v3 = MEMORY[0x7FFE0320] * MEMORY[0x7FFE0004];
  *((_QWORD *)Heap + 2) = 0LL;
  Heap[3] = (v3 >> 24) - 60001;
  *((_QWORD *)Heap + 3) = di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_;
  di::static_holder<di::TelemetryAssert::TrackingNode *>::static_resource_ = (__int64)Heap;
LABEL_5:
  *(_QWORD *)(i + 16) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(i + 16)), (__m128i)_xmm).m128i_u64[0];
  if ( (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)(i + 12) > 0xEA60 )
  {
    v17 = 0;
    v4 = (struct _IMAGE_DOS_HEADER *)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24);
    *(_DWORD *)(i + 12) = (_DWORD)v4;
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
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert);
    if ( (unsigned int)`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert > 5
      && (qword_1803ADD90 & 0x400000000000LL) != 0
      && (qword_1803ADD98 & 0x400000000000LL) == qword_1803ADD98 )
    {
      v18 = *(_DWORD *)(i + 20);
      v19 = *(_DWORD *)(i + 16);
      v14 = v23;
      if ( !v7 )
        v14 = "<unknown>";
      v22 = v14;
      if ( v7 )
      {
        v15 = v17;
        v16 = v6;
      }
      else
      {
        v16 = 0;
        v15 = 0;
      }
      v17 = v15;
      v20 = v8;
      v21 = 6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)"<unknown>",
        (__int64)&unk_18036ADA9,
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
    v11 = qword_1803ADDA0;
    qword_1803ADDA0 = 0LL;
    `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssert = 0;
    EventUnregister(v11);
    v12 = *(_DWORD *)(i + 20) == 1;
    *(_DWORD *)(i + 16) = 0;
    if ( v12 )
    {
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(&`di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack);
      if ( `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack )
        SleepEx(0x3E8u, 0);
      v13 = qword_1803ADD68;
      qword_1803ADD68 = 0LL;
      `di::TelemetryAssert::AssertTriggeredNoArgs'::`2'::storageTelemetryAssertDiagTrack = 0;
      EventUnregister(v13);
    }
  }
LABEL_13:
  RtlReleaseSRWLockExclusive(&di::static_holder<_RTL_SRWLOCK>::static_resource_);
}
