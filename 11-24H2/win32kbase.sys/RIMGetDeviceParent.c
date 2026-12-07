/*
 * XREFs of RIMGetDeviceParent
 * Callers:
 *     RIMAllocateHidConfigDesc
 *     RIMCreateDev
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMGetDeviceObjectPointer
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetDeviceParent(_DEVICE_OBJECT *a1, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rbx
  PVOID v5; // rsi
  HANDLE v6; // r14
  unsigned int v7; // r13d
  __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // r8
  char v11; // di
  __int64 UserSessionState; // rax
  int v14; // eax
  _DEVICE_OBJECT *v15; // r15
  ULONG v16; // eax
  void *Data; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // di
  char v21; // r12
  __int64 v22; // rax
  PDEVICE_OBJECT Pdo; // [rsp+50h] [rbp-20h] BYREF
  PVOID Object; // [rsp+58h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-10h] BYREF
  ULONG RequiredSize; // [rsp+B0h] [rbp+40h] BYREF
  PVOID v27; // [rsp+C0h] [rbp+50h] BYREF
  ULONG Type; // [rsp+C8h] [rbp+58h] BYREF

  v27 = 0LL;
  v4 = 0LL;
  Object = 0LL;
  v5 = 0LL;
  Handle = 0LL;
  v6 = 0LL;
  Type = 0;
  v7 = 0;
  Pdo = 0LL;
  RequiredSize = 0;
  if ( a1 )
  {
    v14 = RIMGetPointerDevicePDO(a1, &Pdo);
  }
  else
  {
    v9 = RIMGetDeviceObjectPointer((UNICODE_STRING *)(a2 + 192), a2, a3, &Handle, &v27, (PDEVICE_OBJECT *)&Object);
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 3u )
      {
        LOBYTE(v4) = 1;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          (char)v4,
          v11,
          *(void **)(UserSessionState + 20520),
          3u,
          1u,
          0x3Fu,
          (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
          v9);
      }
      return 0LL;
    }
    v5 = v27;
    if ( !v27 )
    {
      LODWORD(v27) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1422);
    }
    v4 = (_DEVICE_OBJECT *)Object;
    if ( !Object )
    {
      LODWORD(v27) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1423);
    }
    ObfReferenceObject(v4);
    v14 = RIMGetPointerDevicePDO(v4, &Pdo);
    v6 = Handle;
  }
  v15 = Pdo;
  if ( v14 >= 0
    && IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_Parent, 0, 0, 0, 0LL, &RequiredSize, &Type) == STATUS_BUFFER_TOO_SMALL )
  {
    v16 = RequiredSize;
    if ( !RequiredSize )
    {
      LODWORD(v27) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1446);
      v16 = RequiredSize;
    }
    Data = (void *)Win32AllocPoolZInitImpl(256LL, v16, 1886417746LL);
    *(_QWORD *)(a2 + 304) = Data;
    if ( Data )
    {
      LODWORD(v27) = IoGetDevicePropertyData(
                       v15,
                       &DEVPKEY_Device_Parent,
                       0,
                       0,
                       RequiredSize,
                       Data,
                       &RequiredSize,
                       &Type);
      if ( (int)v27 >= 0 )
      {
        v7 = 1;
        *(_DWORD *)(a2 + 312) = RequiredSize;
      }
      else
      {
        GreDeleteFastMutex(*(char **)(a2 + 304));
        *(_QWORD *)(a2 + 304) = 0LL;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v20 = 0;
        }
        v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v20,
            v21,
            *(void **)(v22 + 20520),
            3u,
            1u,
            0x40u,
            (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
            (_DWORD)v27);
        }
      }
    }
  }
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  if ( v6 )
  {
    ZwClose(v6);
    ObfDereferenceObject(v5);
    ObfDereferenceObject(v4);
  }
  return v7;
}
