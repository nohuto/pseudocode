/*
 * XREFs of SidebandCapableDeferredFilterFactoryCreate
 * Callers:
 *     <none>
 * Callees:
 *     DeInitSideband
 *     IsDeviceInSidebandMode
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall SidebandCapableDeferredFilterFactoryCreate(
        PVOID IoObject,
        struct _KSDEVICE *Context,
        PIO_WORKITEM IoWorkItem)
{
  char *v3; // rsi
  int v6; // r14d
  int v7; // r15d
  char v8; // di
  char v9; // dl
  GUID *v10; // rbx
  GUID v11; // xmm0
  _KEVENT *v12; // rcx
  __int64 CreateItemFlags; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+78h] [rbp+10h] BYREF
  PKSFILTERFACTORY FilterFactory; // [rsp+88h] [rbp+20h] BYREF

  v3 = (char *)Context->Context;
  FilterFactory = 0LL;
  v6 = -1073741437;
  v14 = 0;
  v7 = 0;
  v8 = 1;
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      CreateItemFlags,
      9u,
      0x21u,
      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
  }
  KeSetEvent((PRKEVENT)(v3 + 968), 0, 0);
  IoFreeWorkItem(IoWorkItem);
  if ( !*((_DWORD *)v3 + 44) )
  {
    goto LABEL_19;
  }
  v10 = (GUID *)*((_QWORD *)v3 + 23);
  v6 = IsDeviceInSidebandMode((__int64)Context, &v14);
  if ( v6 < 0 )
  {
    goto LABEL_19;
  }
  if ( v14 )
  {
    v11 = USBSIDEBANDAUDIO_KSCATEGORY_AUDIO;
    v7 = 1;
  }
  else
  {
    v11 = KSCATEGORY_AUDIO;
  }
  *v10 = v11;
  if ( (unsigned int)(*((_DWORD *)v3 + 217) - 1) <= 1 )
  {
    KsAcquireDevice(Context);
    v6 = KsCreateFilterFactory(
           Context->FunctionalDeviceObject,
           (const KSFILTER_DESCRIPTOR *)(v3 + 128),
           (PWSTR)L"GLOBAL",
           0LL,
           8u,
           0LL,
           0LL,
           &FilterFactory);
    if ( v6 >= 0 )
    {
      v6 = KsFilterFactorySetDeviceClassesState(FilterFactory, 1u);
      *((_QWORD *)v3 + 15) = FilterFactory;
    }
    KsReleaseDevice(Context);
  }
  if ( !v7 )
  {
LABEL_19:
    KeWaitForSingleObject(v3 + 760, Executive, 0, 0, 0LL);
    DeInitSideband(Context, 1);
    KeReleaseMutex((PRKMUTEX)(v3 + 760), 0);
  }
  v12 = (_KEVENT *)*((_QWORD *)v3 + 125);
  if ( v12 )
  {
    KeSetEvent(v12, 0, 0);
  }
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        CreateItemFlags,
        9u,
        0x22u,
        (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        CreateItemFlags,
        9u,
        0x23u,
        (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
    }
  }
  if ( v6 < 0 )
  {
    KeWaitForSingleObject(v3 + 760, Executive, 0, 0, 0LL);
    *((_DWORD *)v3 + 248) |= 4u;
    KeReleaseMutex((PRKMUTEX)(v3 + 760), 0);
    IoInvalidateDeviceState(Context->PhysicalDeviceObject);
  }
}
