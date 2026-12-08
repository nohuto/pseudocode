/*
 * XREFs of ?DisconnectFromSaDevice@CBaseStreamGroupProxy@@UEAAJXZ
 * Callers:
 *     ??1CExclusiveStreamGroupProxy@@MEAA@XZ
 *     ??1CSharedStreamGroupProxy@@MEAA@XZ
 *     ?ConnectToSaDevice@CSharedStreamGroupProxy@@UEAAJPEAUISaDeviceProxy@@W4SUBMIX_CONNECT_OPTIONS@@PEAUSystemAudioStream@@@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBaseStreamGroupProxy::DisconnectFromSaDevice(CBaseStreamGroupProxy *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 **v3; // r15
  __int64 v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  struct AudioSrvTelemetryProvider *v9; // rax
  int v10; // eax
  __int64 *v12; // rdi
  void (__fastcall *v13)(__int64 *, __int64, __int64, _QWORD); // rbx
  unsigned int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v16[9]; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  v3 = (__int64 **)((char *)this + 88);
  if ( *((_QWORD *)this + 11) )
  {
    v4 = *(_QWORD *)this;
    v16[0] = off_180170BA8;
    v16[7] = v16;
    (*(void (__fastcall **)(CBaseStreamGroupProxy *, _QWORD *))(v4 + 368))(this, v16);
    v5 = *v3;
    v6 = **v3;
    v15 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v6 + 56))(v5, &v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        763LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
        (const char *)(unsigned int)v7);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      goto LABEL_7;
    }
    if ( v15 )
    {
      v9 = AudioSrvTelemetryProvider::Instance();
      CPerfTracker::CPerfTracker(
        &PerformanceCount,
        *((const struct _tlgProvider_t **)v9 + 1),
        "StreamGroup_DisconnectFromSaDevice",
        0LL);
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 10) + 64LL))(*((_QWORD *)this + 10), v15);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          768LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
          (const char *)(unsigned int)v10);
        CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
LABEL_7:
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return v8;
      }
      CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    }
    (*(void (__fastcall **)(__int64 *, CBaseStreamGroupProxy *))(**v3 + 184))(*v3, this);
    v12 = *v3;
    v13 = *(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(**v3 + 88);
    v14 = (*(__int64 (__fastcall **)(CBaseStreamGroupProxy *))(*(_QWORD *)this + 176LL))(this);
    v13(v12, 2LL, 0xFFFFFFFFLL, v14);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 11);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
