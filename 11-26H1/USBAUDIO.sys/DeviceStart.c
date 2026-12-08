/*
 * XREFs of DeviceStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DeInitSideband
 *     FilterCreateFilterContext
 *     FilterCreateFilterFactory
 *     InitializeIrpThreadAndQueue
 *     InitializeSideband
 *     IsSidebandSupported
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0zq_EtwWriteTransfer
 *     RegistryGetIdleInfo
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_l
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qqddddd
 */

__int64 __fastcall DeviceStart(struct _KSDEVICE *a1, __int64 a2, __int64 a3)
{
  char *Context; // rsi
  int FilterContext; // edi
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  char v7; // dl
  int v8; // ebx
  char v9; // dl
  _DEVICE_OBJECT *PhysicalDeviceObject; // rcx
  DEVICE_POWER_STATE v11; // r9d
  char v12; // dl
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // dl
  char v15; // dl
  _IO_WORKITEM *WorkItem; // rbx
  char v17; // dl
  _KEVENT *Pool2; // rax
  char v19; // dl
  PVOID *Handle; // [rsp+20h] [rbp-39h]
  PVOID *Handlea; // [rsp+20h] [rbp-39h]
  PVOID *Handleb; // [rsp+20h] [rbp-39h]
  PVOID *Handlec; // [rsp+20h] [rbp-39h]
  __int64 v25; // [rsp+28h] [rbp-31h]
  __int64 v26; // [rsp+28h] [rbp-31h]
  __int64 v27; // [rsp+30h] [rbp-29h]
  __int64 v28; // [rsp+38h] [rbp-21h]
  int v29; // [rsp+80h] [rbp+27h] BYREF
  int v30; // [rsp+84h] [rbp+2Bh] BYREF
  ULONG v31; // [rsp+88h] [rbp+2Fh] BYREF
  __int64 v32[4]; // [rsp+8Ch] [rbp+33h] BYREF
  int v33; // [rsp+C0h] [rbp+67h] BYREF

  Context = (char *)a1->Context;
  FilterContext = 0;
  v33 = 0;
  v6 = WPP_GLOBAL_Control;
  LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
  LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      a3,
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)Handle,
      1u,
      0x18u,
      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
  }
  if ( (ExBusAudEnableBits & 1) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v6, &EXBUS_DEVICE_START_ENTER, a3);
  }
  if ( !a1->Started )
  {
    *((_DWORD *)Context + 134) = 1;
    Context[64] = 0;
    FilterContext = (*(__int64 (__fastcall **)(struct _KSDEVICE *, __int64, __int64))(pExtBusDeviceDispatchTable + 8))(
                      a1,
                      a2,
                      a3);
    if ( FilterContext >= 0 )
    {
      FilterContext = FilterCreateFilterContext(a1, (_QWORD *)Context + 16);
      if ( FilterContext >= 0 )
      {
        FilterContext = IsSidebandSupported(a1, &v33);
        v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level >= 4u;
        v8 = v33;
        if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_l(
            WPP_GLOBAL_Control->Logger,
            v7,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Handle,
            v25,
            v27,
            v28);
        }
        if ( FilterContext >= 0 )
        {
          if ( v8 && (FilterContext = InitializeSideband(a1), FilterContext < 0) )
          {
            v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 2u;
            if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qd(
                WPP_GLOBAL_Control->Logger,
                v9,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)Handle,
                1u,
                0x1Au,
                (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
            }
          }
          else
          {
            FilterContext = FilterCreateFilterFactory(a1);
            if ( FilterContext >= 0 )
            {
              PhysicalDeviceObject = a1->PhysicalDeviceObject;
              v33 = 0;
              v29 = 0;
              v30 = 0;
              v31 = 0;
              LODWORD(v32[0]) = 0;
              if ( (int)RegistryGetIdleInfo(PhysicalDeviceObject, &v33, &v29, &v30, &v31, v32) < 0 )
              {
                v11 = *((_DWORD *)Context + 135);
              }
              else
              {
                v11 = v32[0];
                *((_DWORD *)Context + 136) = v33;
                *((_DWORD *)Context + 137) = v29;
                *((_DWORD *)Context + 138) = v30;
                *((_DWORD *)Context + 139) = v31;
                *((_DWORD *)Context + 135) = v11;
              }
              *((_QWORD *)Context + 66) = PoRegisterDeviceForIdleDetection(
                                            a1->PhysicalDeviceObject,
                                            *(_DWORD *)&Context[(*((_DWORD *)Context + 270) != 0 ? 4 : 0) + 544],
                                            *(_DWORD *)&Context[(*((_DWORD *)Context + 270) != 0 ? 4 : 0) + 552],
                                            v11);
              v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                 && WPP_GLOBAL_Control->Level >= 4u;
              if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_qqddddd(
                  WPP_GLOBAL_Control->Logger,
                  v12,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  WPP_GLOBAL_Control->AutoLogContext,
                  (__int64)Handlea,
                  v26,
                  v27,
                  v28);
              }
              if ( PoRegisterPowerSettingCallback(
                     a1->PhysicalDeviceObject,
                     &GUID_LOW_POWER_EPOCH,
                     (PPOWER_SETTING_CALLBACK)PowerSettingCallback,
                     a1,
                     (PVOID *)Context + 134) < 0 )
              {
                v13 = WPP_GLOBAL_Control;
                v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 2u;
                if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_qd(
                    WPP_GLOBAL_Control->Logger,
                    v14,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)Handleb,
                    1u,
                    0x1Cu,
                    (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
                }
              }
              FilterContext = InitializeIrpThreadAndQueue((__int64)v13, (__int64)Context);
              if ( FilterContext >= 0 )
              {
                if ( !v8 )
                {
                  goto LABEL_94;
                }
                WorkItem = IoAllocateWorkItem(a1->FunctionalDeviceObject);
                if ( WorkItem )
                {
                  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'ebxE');
                  *((_QWORD *)Context + 125) = Pool2;
                  if ( Pool2 )
                  {
                    KeInitializeEvent(Pool2, NotificationEvent, 0);
                    IoQueueWorkItemEx(
                      WorkItem,
                      (PIO_WORKITEM_ROUTINE_EX)SidebandCapableDeferredFilterFactoryCreate,
                      CriticalWorkQueue,
                      a1);
                    KeWaitForSingleObject(Context + 968, Executive, 0, 0, 0LL);
                    goto LABEL_94;
                  }
                  IoFreeWorkItem(WorkItem);
                  v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                     && WPP_GLOBAL_Control->Level >= 2u;
                  if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      v19,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      WPP_GLOBAL_Control->AutoLogContext,
                      (__int64)Handleb,
                      1u,
                      0x1Fu,
                      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
                  }
                }
                else
                {
                  v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                     && WPP_GLOBAL_Control->Level >= 2u;
                  if ( v17 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_AND_TRACE_SF_d(
                      WPP_GLOBAL_Control->Logger,
                      v17,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      WPP_GLOBAL_Control->AutoLogContext,
                      (__int64)Handleb,
                      1u,
                      0x1Eu,
                      (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
                  }
                }
                FilterContext = -1073741670;
              }
              else
              {
                v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 2u;
                if ( v15 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_qd(
                    WPP_GLOBAL_Control->Logger,
                    v15,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    WPP_GLOBAL_Control->AutoLogContext,
                    (__int64)Handleb,
                    1u,
                    0x1Du,
                    (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
                }
              }
            }
          }
        }
      }
    }
    if ( *((_QWORD *)Context + 66) )
    {
      *((_QWORD *)Context + 66) = PoRegisterDeviceForIdleDetection(a1->PhysicalDeviceObject, 0, 0, PowerDeviceD3);
    }
    KeWaitForSingleObject(Context + 760, Executive, 0, 0, 0LL);
    DeInitSideband(a1, 0);
    KeReleaseMutex((PRKMUTEX)(Context + 760), 0);
    Context[64] = 1;
    v6 = WPP_GLOBAL_Control;
    LOBYTE(a2) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
              && WPP_GLOBAL_Control->Level >= 2u;
    LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)a2 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        a2,
        a3,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Handlec,
        1u,
        0x20u,
        (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
    }
  }
LABEL_94:
  if ( (ExBusAudEnableBits & 1) != 0 )
  {
    McTemplateK0zq_EtwWriteTransfer((__int64)v6, a2, a3, *((const wchar_t **)Context + 3), FilterContext);
  }
  return (unsigned int)FilterContext;
}
