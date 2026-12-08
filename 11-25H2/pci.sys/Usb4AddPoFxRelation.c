/*
 * XREFs of Usb4AddPoFxRelation
 * Callers:
 *     Usb4NhiDriverNotificationCallback
 *     Usb4NhiTargetDeviceChangeCallback
 * Callees:
 *     PciGetDriverProxyEndpoint
 *     TunneledUsb4PortHackShouldUseComponentRelation
 *     Usb4CleanUpPoFxRelation
 *     WPP_RECORDER_SF_qDDD
 */

__int64 __fastcall Usb4AddPoFxRelation(__int64 a1)
{
  PVOID *v1; // r14
  __int64 *v3; // rsi
  UNICODE_STRING *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  NTSTATUS v12; // edi
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+70h] [rbp+8h] BYREF

  v1 = (PVOID *)(a1 + 1344);
  CallbackRoutine = 0LL;
  if ( *(_QWORD *)(a1 + 1344) )
  {
    return 3221225473LL;
  }
  v3 = (__int64 *)(a1 + 1352);
  if ( *(_QWORD *)(a1 + 1352) )
  {
    return 3221225473LL;
  }
  v4 = (UNICODE_STRING *)(a1 + 1304);
  if ( !v4->Length )
  {
    return 3221225473LL;
  }
  if ( IoGetDeviceObjectPointer(v4, 1u, (PFILE_OBJECT *)v1, (PDEVICE_OBJECT *)v3) >= 0 && *v3 )
  {
    if ( TunneledUsb4PortHackShouldUseComponentRelation(a1) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v6 = *(_QWORD *)(a1 + 144);
        if ( v6 )
        {
          v7 = (*(_DWORD *)(v6 + 8) >> 5) & 7;
          v8 = *(_DWORD *)(v6 + 8) & 0x1F;
        }
        else
        {
          v7 = 0;
          v8 = 0;
        }
        v9 = *(_QWORD *)(a1 + 104);
        if ( v9 )
        {
          v10 = *(unsigned int *)(v9 + 292);
        }
        else
        {
          v10 = 0LL;
        }
        WPP_RECORDER_SF_qDDD(
          *(PVOID *)(a1 + 880),
          3u,
          v10,
          0x14u,
          (LPGUID)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
          a1,
          v10,
          v8,
          v7);
      }
      v11 = PoFxAddComponentRelation(*(_QWORD *)(a1 + 864), 0LL, *v3, (__int64)&GUID_POWER_POLICY_PROFILE_DEFAULT);
    }
    else
    {
      v11 = PoFxAddDeviceRelation(*(_QWORD *)(a1 + 864), v5, (__int64)&GUID_POWER_POLICY_PROFILE_DEFAULT, 4LL);
    }
    v12 = v11;
    if ( v11 >= 0 )
    {
      ObfReferenceObject((PVOID)*v3);
      PciGetDriverProxyEndpoint(
        (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)&CallbackRoutine,
        (__int64)Usb4NhiTargetDeviceChangeCallback);
      v12 = IoRegisterPlugPlayNotification(
              EventCategoryTargetDeviceChange,
              0,
              *v1,
              PciDriverObject,
              CallbackRoutine,
              (PVOID)a1,
              (PVOID *)(a1 + 1360));
      if ( v12 < 0 )
      {
        *(_QWORD *)(a1 + 1360) = 0LL;
        Usb4CleanUpPoFxRelation(a1, 0);
      }
    }
    else
    {
      ObfDereferenceObject(*v1);
      *v1 = 0LL;
      *v3 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v12;
}
