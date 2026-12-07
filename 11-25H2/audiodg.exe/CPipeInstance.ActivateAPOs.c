/*
 * XREFs of ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 * Callers:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBDU_GUID@@@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3b3601bdb13de8ff4c7b45429a3c26db_::operator()
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPipeInstance::ActivateAPOs(CPipeInstance *this, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct _GUID v7; // xmm6
  const struct _tlgProvider_t *v8; // rax
  int v9; // edi
  int v10; // edx
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-B0h]
  __int64 *v17; // [rsp+58h] [rbp-A8h]
  _BYTE v18[240]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]
  __int64 v20; // [rsp+1A8h] [rbp+A8h] BYREF

  v20 = a2;
  v3 = *((_QWORD *)this + 3);
  while ( 1 )
  {
    do
    {
      if ( !v3 )
      {
        return 0LL;
      }
      v4 = *(_QWORD *)(v3 + 16);
      v3 = *(_QWORD *)(v3 + 8);
    }
    while ( *(_DWORD *)(v4 + 40) != 2 );
    v5 = *(_QWORD *)(v4 + 32);
    v14 = v5;
    v13 = 0LL;
    v13 = *(_QWORD *)(v5 + 40);
    v6 = *(_QWORD *)(v5 + 40);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v5 = v14;
    }
    v7 = *(struct _GUID *)(v5 + 8);
    v8 = AudioDgTelemetryProvider::Provider(v6);
    v15 = v7;
    CPerfTracker::CPerfTracker((CPerfTracker *)v18, v8, "ActivateApo", &v15);
    *(_QWORD *)&v15.Data1 = this;
    *(_QWORD *)v15.Data4 = &v20;
    v16 = &v13;
    v17 = &v14;
    v9 = lambda_3b3601bdb13de8ff4c7b45429a3c26db_::operator()(&v15);
    CPerfTracker::~CPerfTracker((CPerfTracker *)v18);
    v10 = *(_DWORD *)(v14 + 4);
    if ( v10 )
    {
      v11 = TrackSystemEffectBehavior(*((_QWORD *)this + 24), v10, v9, 0, v14 + 8, 1.0);
      if ( v11 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3062LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v11);
      }
    }
    if ( v9 < 0 )
    {
      break;
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3064LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)(unsigned int)v9);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v9;
}
