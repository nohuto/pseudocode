/*
 * XREFs of InputInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??0CTouchProcessor@@QEAA@XZ
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?DeviceAcceleratorInitialize@@YAJXZ
 *     ?InitializeInputGlobals@@YAJXZ
 *     ?ivrInitAllwin32knsDelayLoads@@YAXPEAX@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     InitializeInputComponents
 *     IsGetInputSensorThreadingModelSupported
 *     ivrLoadImage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ShouldEnableInputVirtualization
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall InputInitialize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rdi
  unsigned int i; // esi
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // r14d
  int v20; // ebp
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 (__fastcall *v29)(_QWORD); // rax
  CTouchProcessor *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  CTouchProcessor *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  int CurrentWin32kSessionId; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 Image; // rbx
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 (__fastcall *v58)(__int64); // rax
  char v60; // [rsp+78h] [rbp+20h] BYREF

  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v60, a2, a3, a4);
  *(_DWORD *)(W32GetUserSessionState(v5, v4) + 20320) = 1;
  v8 = InitializeInputGlobals();
  if ( v8 >= 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v7, v6) + 3064) = 0LL;
    *(_BYTE *)(W32GetUserSessionState(v12, v11) + 3080) = 1;
    UserSessionState = W32GetUserSessionState(v14, v13);
    for ( i = 0; i < 3; ++i )
    {
      if ( i != *(_DWORD *)(UserSessionState + 48LL * i + 3144) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 68);
      }
      v17 = (*(__int64 (**)(void))(UserSessionState + 48LL * i + 3112))();
      *(_QWORD *)(UserSessionState + 48LL * i + 3136) = v17;
      if ( !v17 )
      {
        v8 = -1073741823;
        goto LABEL_29;
      }
      v19 = *(_DWORD *)(UserSessionState + 48LL * i + 3144);
      v20 = 0;
      if ( (int)IsGetInputSensorThreadingModelSupported(v18, v6, v9, v10) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1372);
      }
      if ( (int)IsGetInputSensorThreadingModelSupported(v22, v21, v23, v24) >= 0 )
      {
        v29 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v27, v28) + 48)
                                               + 5376LL);
        if ( v29 )
        {
          v20 = v29(v19);
        }
      }
      *(_DWORD *)(UserSessionState + 48LL * i + 3128) = v20;
      if ( !v20 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 80);
      }
    }
    v30 = (CTouchProcessor *)Win32AllocPoolZInitImpl(256LL, 0xA8uLL, 1129607282LL);
    if ( v30 )
    {
      v34 = CTouchProcessor::CTouchProcessor(v30, v31, v33);
    }
    else
    {
      v34 = 0LL;
    }
    *(_QWORD *)(W32GetUserSessionState(v32, v31) + 3256) = v34;
    if ( *(_QWORD *)(W32GetUserSessionState(v36, v35) + 3256) )
    {
      v8 = DeviceAcceleratorInitialize(v38, v37);
      if ( v8 >= 0 && ShouldEnableInputVirtualization(v38, v37, v39) )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        *(_DWORD *)(W32GetUserSessionState(v42, v41) + 20636) = CurrentWin32kSessionId;
        *(_DWORD *)(W32GetUserSessionState(v44, v43) + 20632) = 1;
        Image = ivrLoadImage(v46, v45);
        *(_QWORD *)(W32GetUserSessionState(v49, v48) + 20616) = Image;
        if ( *(_QWORD *)(W32GetUserSessionState(v51, v50) + 20616) )
        {
          v52 = W32GetUserSessionState(v38, v37);
          ivrInitAllwin32knsDelayLoads(*(PVOID **)(v52 + 20616));
          v55 = W32GetUserSessionState(v54, v53);
          v58 = *(__int64 (__fastcall **)(__int64))(W32GetUserSessionState(v57, v56) + 20696);
          if ( v58 )
          {
            v8 = v58(v55 + 20688);
          }
          else
          {
            v8 = -1073741637;
          }
        }
        else
        {
          v8 = -1073741204;
        }
      }
    }
    else
    {
      v8 = -1073741801;
    }
    InitializeInputComponents(v38, v37);
  }
LABEL_29:
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v60, v6, v9, v10);
  return (unsigned int)v8;
}
