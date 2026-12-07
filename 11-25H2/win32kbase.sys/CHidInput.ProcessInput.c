/*
 * XREFs of ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsInjectionDeviceFromKernelHandle@CBaseInput@@IEBAHPEAX@Z
 *     ?IsTouchpadDevice@CHidInput@@AEBAHPEAUDEVICEINFO@@@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     ApiSetEditionRimDeviceReadNotification
 *     isChildPartition
 *     LINPSourceFromPointerType
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetPointerInputType
 */

__int64 __fastcall CHidInput::ProcessInput(CHidInput *this, char *a2, unsigned int a3, unsigned int a4, char *a5)
{
  char *v5; // rbx
  int v10; // esi
  unsigned int IsInjectionDeviceFromKernelHandle; // eax
  struct DEVICEINFO *DeviceInfo; // rax
  __int64 v13; // rdx
  CHidInput *v14; // rcx
  struct DEVICEINFO *v15; // rdi
  int v17; // ebx
  void *v18; // r13
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned int v26; // esi
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  unsigned int v31; // eax
  struct CPTPProcessor *Processor; // rsi
  int v33; // eax
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-48h]
  int v36; // [rsp+28h] [rbp-40h]
  int v37; // [rsp+80h] [rbp+18h] BYREF

  v5 = a5;
  v10 = a3 & 0x1C;
  if ( (a3 & 0x1C) != 0 )
  {
    IsInjectionDeviceFromKernelHandle = *((_DWORD *)a2 + 48);
  }
  else
  {
    IsInjectionDeviceFromKernelHandle = CBaseInput::IsInjectionDeviceFromKernelHandle(this, a5);
  }
  DeviceInfo = CBaseInput::FindDeviceInfo(this, v5, IsInjectionDeviceFromKernelHandle);
  v15 = DeviceInfo;
  if ( !DeviceInfo )
  {
    return 0LL;
  }
  if ( *((_QWORD *)DeviceInfo + 60) )
  {
    v17 = 2;
    if ( !v10 )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 395);
    }
    if ( (*((_DWORD *)v15 + 46) & 0x80u) == 0 )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 396);
    }
    v18 = *(void **)v15;
    LOBYTE(v37) = 0;
    LOBYTE(v19) = CHidInput::IsTouchpadDevice(v14, v15);
    if ( !v19 || isChildPartition(v21, v20, v22) )
    {
      UserSessionState = W32GetUserSessionState(v21, v20);
      CTouchProcessor::ProcessInput(*(PERESOURCE **)(UserSessionState + 3256), v18, a2, a4, v35, v36, (bool *)&v37);
    }
    else
    {
      Processor = CPTPProcessorFactory::GetProcessor(v15);
      if ( !Processor )
      {
LABEL_13:
        v17 = 0;
LABEL_14:
        v26 = v17 | ((*((_DWORD *)v15 + 42) & 0x2000u) >> 10);
        if ( a3 == 4 && *((_DWORD *)v15 + 540) == 1 )
        {
          v26 |= 0x80u;
        }
        v27 = *(_QWORD *)(W32GetUserSessionState(v25, v24) + 3056);
        v30 = RIMGetPointerInputType(*((_QWORD *)v15 + 60), v28, v29);
        v31 = LINPSourceFromPointerType(v30);
        CInputGlobals::UpdateInputGlobals(
          v27,
          (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
          v31,
          0,
          0,
          v26);
        return 0LL;
      }
      CPTPProcessor::ProcessInput(
        Processor,
        v18,
        (unsigned int *)a2,
        a4,
        -__CFSHR__(*((_DWORD *)v15 + 42), 14),
        -__CFSHR__(*(_DWORD *)(*((_QWORD *)v15 + 60) + 368LL), 5),
        (bool *)&v37);
      *((_BYTE *)this + 1344) = *((_BYTE *)Processor + 2568);
    }
    if ( (_BYTE)v37 )
    {
      goto LABEL_14;
    }
    goto LABEL_13;
  }
  v33 = *((_DWORD *)DeviceInfo + 46);
  if ( (v33 & 0x100) != 0 || (v33 & 0x200) != 0 )
  {
    if ( (v33 & 0x40) == 0 )
    {
      v34 = W32GetUserSessionState(v14, v13);
      CInputGlobals::UpdateInputGlobals(
        *(_QWORD *)(v34 + 3056),
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        4LL,
        0,
        0,
        (*((_DWORD *)v15 + 42) & 0x2000u) >> 10);
    }
    ApiSetEditionRimDeviceReadNotification((__int64)a2, a3, a4, (__int64)v5);
  }
  return 0LL;
}
