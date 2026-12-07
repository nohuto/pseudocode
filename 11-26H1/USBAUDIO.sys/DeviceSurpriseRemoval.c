/*
 * XREFs of DeviceSurpriseRemoval
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeInitSideband
 *     ExitIrpThreadAndQueue
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 (__fastcall *__fastcall DeviceSurpriseRemoval(PKSDEVICE Device))(PKSDEVICE)
{
  char *Context; // r14
  char v3; // dl
  void *v4; // rcx
  PVOID i; // rax
  struct _KSFILTER *j; // rax
  ULONG k; // ebp
  PKSPIN m; // rax
  _QWORD *v9; // r13
  void (__fastcall *v10)(struct _KSPIN *); // rax
  struct _KSPIN *v11; // rdi
  struct _KSFILTER *v12; // rbx
  void *v13; // rsi
  struct _KSFILTERFACTORY *v14; // rcx
  __int64 (__fastcall *result)(PKSDEVICE); // rax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]

  Context = (char *)Device->Context;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Timeout,
      1u,
      0x28u,
      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
  }
  KeWaitForSingleObject(Context + 760, Executive, 0, 0, 0LL);
  DeInitSideband(Device, 3);
  KeReleaseMutex((PRKMUTEX)(Context + 760), 0);
  v4 = (void *)*((_QWORD *)Context + 125);
  if ( v4 )
  {
    KeWaitForSingleObject(v4, Executive, 0, 0, 0LL);
    ExFreePoolWithTag(*((PVOID *)Context + 125), 'ebxE');
    *((_QWORD *)Context + 125) = 0LL;
  }
  ExitIrpThreadAndQueue((__int64)Context);
  for ( i = KsGetFirstChild(Device); ; i = KsGetNextSibling(v13) )
  {
    v13 = i;
    if ( !i )
    {
      break;
    }
    for ( j = (struct _KSFILTER *)KsGetFirstChild(i); ; j = (struct _KSFILTER *)KsGetNextSibling(v12) )
    {
      v12 = j;
      if ( !j )
      {
        break;
      }
      KsAcquireControl(j);
      for ( k = 0; k < v12->Descriptor->PinDescriptorsCount; ++k )
      {
        for ( m = KsFilterGetFirstChildPin(v12, k); ; m = KsPinGetNextSiblingPin(v11) )
        {
          v11 = m;
          if ( !m )
          {
            break;
          }
          v9 = m->Context;
          v10 = *(void (__fastcall **)(struct _KSPIN *))(*(_QWORD *)(v9[18] + 128LL) + 32LL);
          if ( v10 )
          {
            v10(v11);
          }
          *((_BYTE *)v9 + 46) = 1;
        }
      }
      KsReleaseControl(v12);
    }
  }
  v14 = (struct _KSFILTERFACTORY *)*((_QWORD *)Context + 15);
  if ( v14 )
  {
    KsFilterFactorySetDeviceClassesState(v14, 0);
    *((_QWORD *)Context + 15) = 0LL;
  }
  *((_BYTE *)Device->Context + 67) = 1;
  result = *(__int64 (__fastcall **)(PKSDEVICE))(pExtBusDeviceDispatchTable + 32);
  if ( result )
  {
    return (__int64 (__fastcall *)(PKSDEVICE))result(Device);
  }
  return result;
}
