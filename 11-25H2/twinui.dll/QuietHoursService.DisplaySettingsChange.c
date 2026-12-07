/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, CImmersiveMonitor *a2, int a3)
{
  char v3; // bl
  DWORD v6; // edx
  __int64 (__fastcall *v7)(CImmersiveMonitor *, int *); // rax
  int IsConnected; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  void **v20; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22; // [rsp+5Ch] [rbp-A4h]
  int v23; // [rsp+80h] [rbp-80h] BYREF
  const char *v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  char v26; // [rsp+98h] [rbp-68h]
  int v27; // [rsp+A0h] [rbp-60h]
  _BYTE v28[152]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v29; // [rsp+140h] [rbp+40h]
  int v30; // [rsp+150h] [rbp+50h]
  __int64 v31; // [rsp+158h] [rbp+58h]
  int *v32; // [rsp+160h] [rbp+60h]
  volatile signed __int32 *v33; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v34[3]; // [rsp+170h] [rbp+70h] BYREF
  int v35; // [rsp+188h] [rbp+88h]
  int *v36; // [rsp+190h] [rbp+90h]
  char v37; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = a3;
  v19 = a3;
  v21 = 0;
  v22 = 0;
  v26 = 0;
  v23 = 0;
  v24 = "DisplaySettingsChange";
  v25 = 0LL;
  v27 = 0;
  v29 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v30 = 1;
  v31 = 0LL;
  v32 = &v21;
  v33 = 0LL;
  v34[0] = 0LL;
  v34[1] = &v20;
  v34[2] = 0LL;
  v35 = 0;
  v36 = &v23;
  v37 = 0;
  v20 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&v20);
  if ( (v3 & 0x28) == 0 )
  {
    goto LABEL_20;
  }
  HIDWORD(v15) = 0;
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 48LL);
  if ( v7 == CImmersiveMonitor::IsConnected )
  {
    IsConnected = CImmersiveMonitor::IsConnected(a2, (int *)&v15 + 1);
  }
  else
  {
    IsConnected = v7(a2, (int *)&v15 + 1);
  }
  if ( IsConnected < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      244LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)IsConnected);
    goto LABEL_7;
  }
  v11 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a1 - 104), a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( HIDWORD(v15) )
    {
      v13 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 104), (IUnknown *)a2);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          250LL,
          (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v13);
LABEL_21:
        v20 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v20);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v34);
        wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v33);
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)&v21);
        return v12;
      }
    }
LABEL_7:
    v17 = 0;
    v16 = 0;
    v18 = 0;
    v9 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v16);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v17);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
        if ( v9 >= 0 )
        {
          LOBYTE(v15) = v16 != 0;
          BYTE1(v15) = v17 != 0;
          BYTE2(v15) = HIDWORD(v15) != 0;
          QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
            (__int64)&v20,
            (_BYTE *)&v15 + 2,
            (char *)&v15 + 1,
            (char *)&v15,
            &v18,
            &v19,
            v15);
          goto LABEL_20;
        }
        v10 = 260LL;
      }
      else
      {
        v10 = 259LL;
      }
    }
    else
    {
      v10 = 258LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v10,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v9);
LABEL_20:
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v20,
      v6);
    v12 = 0;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    246LL,
    (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    (const char *)(unsigned int)v11);
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((volatile signed __int32 **)&v20);
  return v12;
}
