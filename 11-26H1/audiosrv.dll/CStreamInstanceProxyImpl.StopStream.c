/*
 * XREFs of ?StopStream@CStreamInstanceProxyImpl@@IEAAJXZ
 * Callers:
 *     ?StopStream@CBridgeStreamInstanceProxy@@UEAAJXZ
 * Callees:
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfExA@@YAJPEAD_KPEAPEADPEA_KKPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstanceProxyImpl::StopStream(CStreamInstanceProxyImpl *this)
{
  size_t v2; // rbx
  int v3; // eax
  unsigned int v4; // ebx
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v7; // [rsp+48h] [rbp-B8h]
  LARGE_INTEGER Frequency; // [rsp+50h] [rbp-B0h] BYREF
  char pszDest[64]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v10[128]; // [rsp+98h] [rbp-68h] BYREF
  STRSAFE_LPSTR v11; // [rsp+118h] [rbp+18h] BYREF
  size_t cbDest[2]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v2 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  PerformanceCount.QuadPart = 0LL;
  v7 = 0LL;
  Frequency.QuadPart = 0LL;
  memset_0(pszDest, 0, sizeof(pszDest));
  memset_0(v10, 0, sizeof(v10));
  cbDest[1] = v2;
  StringCchPrintfExA(pszDest, 0x40uLL, &v11, cbDest, 0, "%s", "StreamInstance_Stop");
  StringCchPrintfExA(v11, cbDest[0], 0LL, 0LL, 0, "-Start");
  QueryPerformanceCounter(&PerformanceCount);
  QueryPerformanceFrequency(&Frequency);
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 104LL))(
         *((_QWORD *)this + 3),
         *((_QWORD *)this + 2));
  v4 = v3;
  if ( v3 >= 0 || v3 == -2147023174 || v3 == -2147023170 )
  {
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4020LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)v3);
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v4;
}
