/*
 * XREFs of _lambda_b5e86415d328fa3ae63027eda0978d04_::operator()
 * Callers:
 *     ?RuntimeClassInitialize@CStreamInstanceProxy@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@_JPEAUSystemAudioStream@@@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?move_initialize_from@SystemAudioStream@@QEAAJKPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b5e86415d328fa3ae63027eda0978d04_::operator()(__int64 *a1)
{
  __int64 v2; // rsi
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  struct AudioSrvTelemetryProvider *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  int v8; // eax
  __int64 v9; // rdx
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-5F8h] BYREF
  _BYTE v12[1264]; // [rsp+130h] [rbp-508h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+638h] [rbp+0h]

  v2 = *a1;
  v3 = CoSetProxyBlanket(*(IUnknown **)(*a1 + 16), 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 6u, 3u, 0LL, 0x40u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    memset_0(v12, 0, 0x4E8uLL);
    v5 = AudioSrvTelemetryProvider::Instance();
    CPerfTracker::CPerfTracker(
      &PerformanceCount,
      *((const struct _tlgProvider_t **)v5 + 1),
      "StreamInstance_CreateStream",
      0LL);
    v6 = *(_QWORD *)(v2 + 16);
    v7 = (_QWORD *)a1[1];
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)v6 + 24LL))(
           v6,
           *v7,
           *(_QWORD *)a1[2],
           v12);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v8 = SystemAudioStream::move_initialize_from(
             *(SystemAudioStream **)a1[3],
             *(_DWORD *)(*v7 + 312LL),
             (struct SYSTEM_AUDIO_STREAM *)v12);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v9 = 4028LL;
    }
    else
    {
      v9 = 4026LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v8);
LABEL_9:
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4022LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
