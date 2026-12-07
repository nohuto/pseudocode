/*
 * XREFs of ?DestroyStream@CStreamInstanceProxyImpl@@IEAAJXZ
 * Callers:
 *     ??1CBridgeStreamInstanceProxy@@UEAA@XZ
 *     ?DestroyStream@CStreamInstanceProxy@@UEAAJXZ
 * Callees:
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?StringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStreamInstanceProxyImpl::DestroyStream(CStreamInstanceProxyImpl *this)
{
  size_t v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp-B8h] BYREF
  CStreamInstanceProxyImpl *v8; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+70h] [rbp-90h] BYREF
  __int64 v11; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER Frequency; // [rsp+80h] [rbp-80h] BYREF
  char pszDest[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v14[128]; // [rsp+C8h] [rbp-38h] BYREF
  STRSAFE_LPSTR v15; // [rsp+148h] [rbp+48h] BYREF
  size_t cbDest[2]; // [rsp+150h] [rbp+50h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+160h] [rbp+60h] BYREF
  void *v18; // [rsp+170h] [rbp+70h]
  int v19; // [rsp+178h] [rbp+78h]
  int v20; // [rsp+17Ch] [rbp+7Ch]
  CStreamInstanceProxyImpl **v21; // [rsp+180h] [rbp+80h]
  __int64 v22; // [rsp+188h] [rbp+88h]
  __int64 *v23; // [rsp+190h] [rbp+90h]
  __int64 v24; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v2 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  PerformanceCount.QuadPart = 0LL;
  v11 = 0LL;
  Frequency.QuadPart = 0LL;
  memset_0(pszDest, 0, sizeof(pszDest));
  memset_0(v14, 0, sizeof(v14));
  cbDest[1] = v2;
  StringCchPrintfExA(pszDest, 0x40uLL, &v15, cbDest, 0, "%s", "StreamInstance_Destroy");
  StringCchPrintfExA(v15, cbDest[0], 0LL, 0LL, 0, "-Start");
  QueryPerformanceCounter(&PerformanceCount);
  QueryPerformanceFrequency(&Frequency);
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2));
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3995LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 4u
    && (*(_DWORD *)(v5 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x200LL) == *(_QWORD *)(v5 + 24) )
  {
    v7 = *((_QWORD *)this + 4);
    v8 = this;
    v23 = &v7;
    v24 = 8LL;
    v21 = &v8;
    v22 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 512LL;
    UserData.Ptr = *(_QWORD *)(v5 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v18 = &unk_1801B760B;
    v19 = 43;
    v20 = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return 0LL;
}
