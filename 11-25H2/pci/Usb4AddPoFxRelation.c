/*
 * XREFs of Usb4AddPoFxRelation @ 0x140054F14
 * Callers:
 *     Usb4NhiDriverNotificationCallback @ 0x140055280 (Usb4NhiDriverNotificationCallback.c)
 *     Usb4NhiTargetDeviceChangeCallback @ 0x140055470 (Usb4NhiTargetDeviceChangeCallback.c)
 * Callees:
 *     WPP_RECORDER_SF_qDDD @ 0x14000E748 (WPP_RECORDER_SF_qDDD.c)
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     TunneledUsb4PortHackShouldUseComponentRelation @ 0x140024D00 (TunneledUsb4PortHackShouldUseComponentRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x140055110 (Usb4CleanUpPoFxRelation.c)
 */

__int64 __fastcall Usb4AddPoFxRelation(char *Context)
{
  PVOID *v1; // r14
  PVOID *v3; // rsi
  _UNICODE_STRING *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  NTSTATUS v12; // edi
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+70h] [rbp+8h] BYREF

  v1 = (PVOID *)(Context + 1344);
  CallbackRoutine = 0LL;
  if ( *((_QWORD *)Context + 168) )
    return 3221225473LL;
  v3 = (PVOID *)(Context + 1352);
  if ( *((_QWORD *)Context + 169) )
    return 3221225473LL;
  v4 = (_UNICODE_STRING *)(Context + 1304);
  if ( !v4->Length )
    return 3221225473LL;
  if ( IoGetDeviceObjectPointer(v4, 1u, (PFILE_OBJECT *)v1, (PDEVICE_OBJECT *)v3) >= 0 && *v3 )
  {
    if ( TunneledUsb4PortHackShouldUseComponentRelation((__int64)Context) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        v6 = *((_QWORD *)Context + 18);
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
        v9 = *((_QWORD *)Context + 13);
        if ( v9 )
          v10 = *(unsigned int *)(v9 + 292);
        else
          v10 = 0LL;
        WPP_RECORDER_SF_qDDD(
          *((_QWORD *)Context + 110),
          3u,
          v10,
          0x14u,
          (__int64)&WPP_eaa00b83c4203b3b7be6bf826cf9ee70_Traceguids,
          Context,
          v10,
          v8,
          v7);
      }
      v11 = PoFxAddComponentRelation(*((_QWORD *)Context + 108), 0LL, *v3, &GUID_POWER_POLICY_PROFILE_DEFAULT);
    }
    else
    {
      v11 = PoFxAddDeviceRelation(*((_QWORD *)Context + 108), v5, &GUID_POWER_POLICY_PROFILE_DEFAULT, 4LL);
    }
    v12 = v11;
    if ( v11 >= 0 )
    {
      ObfReferenceObject(*v3);
      PciGetDriverProxyEndpoint(&CallbackRoutine, (__int64)&Usb4NhiTargetDeviceChangeCallback);
      v12 = IoRegisterPlugPlayNotification(
              EventCategoryTargetDeviceChange,
              0,
              *v1,
              PciDriverObject,
              CallbackRoutine,
              Context,
              (PVOID *)Context + 170);
      if ( v12 < 0 )
      {
        *((_QWORD *)Context + 170) = 0LL;
        Usb4CleanUpPoFxRelation(Context, 0LL);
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
