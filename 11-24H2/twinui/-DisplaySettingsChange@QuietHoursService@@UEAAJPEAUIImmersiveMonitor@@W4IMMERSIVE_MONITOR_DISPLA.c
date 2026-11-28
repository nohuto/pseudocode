/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800367E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180015120 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180035EF0 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x180036ABC (-StartActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180036B9C (-reset@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0.c)
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180036C28 (--1-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180036D54 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18004DBA0 (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18007FB00 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800BBCC0 (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x1800D5DE0 (--1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800D9B88 (--$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySe.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, CImmersiveMonitor *a2, int a3)
{
  char v3; // bl
  DWORD v6; // edx
  __int64 (__fastcall *v7)(CImmersiveMonitor *__hidden, int *); // rax
  int IsConnected; // eax
  int v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  bool v15; // [rsp+30h] [rbp-D0h] BYREF
  bool v16; // [rsp+31h] [rbp-CFh] BYREF
  bool v17; // [rsp+32h] [rbp-CEh] BYREF
  int v18; // [rsp+34h] [rbp-CCh] BYREF
  int v19; // [rsp+38h] [rbp-C8h] BYREF
  int v20; // [rsp+3Ch] [rbp-C4h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  void **v23; // [rsp+50h] [rbp-B0h] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  char v25; // [rsp+5Ch] [rbp-A4h]
  int v26; // [rsp+80h] [rbp-80h] BYREF
  const char *v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  char v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+A0h] [rbp-60h]
  _BYTE v31[152]; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v32; // [rsp+140h] [rbp+40h]
  int v33; // [rsp+150h] [rbp+50h]
  __int64 v34; // [rsp+158h] [rbp+58h]
  int *v35; // [rsp+160h] [rbp+60h]
  __int64 v36; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v37[3]; // [rsp+170h] [rbp+70h] BYREF
  int v38; // [rsp+188h] [rbp+88h]
  int *v39; // [rsp+190h] [rbp+90h]
  char v40; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = a3;
  v22 = a3;
  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "DisplaySettingsChange";
  v28 = 0LL;
  v30 = 0;
  v32 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v33 = 1;
  v34 = 0LL;
  v35 = &v24;
  v36 = 0LL;
  v37[0] = 0LL;
  v37[1] = &v23;
  v37[2] = 0LL;
  v38 = 0;
  v39 = &v26;
  v40 = 0;
  v23 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  QuietHoursServiceTraceProvider::DisplaySettingsChange::StartActivity((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&v23);
  if ( (v3 & 0x28) == 0 )
    goto LABEL_20;
  v18 = 0;
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, int *))(*(_QWORD *)a2 + 48LL);
  if ( v7 == CImmersiveMonitor::IsConnected )
    IsConnected = CImmersiveMonitor::IsConnected(a2, &v18);
  else
    IsConnected = v7(a2, &v18);
  if ( IsConnected < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF4,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)IsConnected);
    goto LABEL_7;
  }
  v11 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a1 - 104), a2);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( v18 )
    {
      v13 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 104), (IUnknown *)a2);
      v12 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xFA,
          (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v13);
LABEL_21:
        v23 = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
        wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v37);
        wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v36);
        wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>(&v24);
        return v12;
      }
    }
LABEL_7:
    v20 = 0;
    v19 = 0;
    v21 = 0;
    v9 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v19);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v20);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(CImmersiveMonitor *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
        if ( v9 >= 0 )
        {
          v15 = v19 != 0;
          v16 = v20 != 0;
          v17 = v18 != 0;
          QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
            (unsigned int)&v23,
            (unsigned int)&v17,
            (unsigned int)&v16,
            (unsigned int)&v15,
            (__int64)&v21,
            (__int64)&v22);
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
      (void *)v10,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v9);
LABEL_20:
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)&v23,
      v6);
    v12 = 0;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF6,
    (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    (const char *)(unsigned int)v11);
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((QuietHoursServiceTraceProvider::DisplaySettingsChange *)&v23);
  return v12;
}
