/*
 * XREFs of ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 * Callers:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callees:
 *     ??0_lambda_2640ecc7f56c7293f4389496837e9e14_@@QEAA@PEAV?$SimpleVectorView@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAUEventRegistrationToken@@AEAPEAIAEAPEAE@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBDU_GUID@@@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_1252149d2c262e44d0c5f3c4ee89db1d_::operator()
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPipeInstance::ActivateAPOs(CPipeInstance *this, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  _QWORD *v9; // rax
  int v10; // ebx
  int v11; // edx
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[240]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v15 = a2;
  for ( result = *((_QWORD *)this + 3); result; result = v4 )
  {
    v4 = *(_QWORD *)(result + 8);
    v5 = *(_QWORD *)(result + 16);
    if ( *(_DWORD *)(v5 + 40) == 2 )
    {
      v6 = *(_QWORD *)(v5 + 32);
      v14 = v6;
      v13 = 0LL;
      v13 = *(_QWORD *)(v6 + 40);
      v7 = *(_QWORD *)(v6 + 40);
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        v6 = v14;
      }
      v16 = *(struct _GUID *)(v6 + 8);
      v8 = AudioDgTelemetryProvider::Provider(v7);
      CPerfTracker::CPerfTracker((CPerfTracker *)v17, v8, "ActivateApo", &v16);
      v9 = _lambda_2640ecc7f56c7293f4389496837e9e14_::_lambda_2640ecc7f56c7293f4389496837e9e14_(
             &v16,
             (__int64)this,
             (__int64)&v15,
             (__int64)&v13,
             (__int64)&v14);
      v10 = lambda_1252149d2c262e44d0c5f3c4ee89db1d_::operator()((__int64)v9);
      CPerfTracker::~CPerfTracker((CPerfTracker *)v17);
      v11 = *(_DWORD *)(v14 + 4);
      if ( v11 )
      {
        v12 = TrackSystemEffectBehavior(*((_QWORD *)this + 24), v11, v10, 0, v14 + 8, 1.0);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3111LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
            (const char *)(unsigned int)v12);
        }
      }
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3113LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v10);
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        return (unsigned int)v10;
      }
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return result;
}
