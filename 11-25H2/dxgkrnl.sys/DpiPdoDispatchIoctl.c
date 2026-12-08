/*
 * XREFs of DpiPdoDispatchIoctl
 * Callers:
 *     DpiDispatchIoctl
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??0MONITOR_REF_LOCK_ACCESSOR@@QEAA@AEBVMONITOR_REF_ACCESSOR@@@Z
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_DispatchIoctrls@DXGMONITOR@@QEBAJKKPEAXK0PEA_KK@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DpiPdoDispatchIoctl(struct _DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int *DeviceExtension; // r14
  float *p_Type; // r12
  unsigned int LowPart; // edi
  struct _DEVICE_OBJECT *v8; // rcx
  _QWORD *v9; // rsi
  bool v10; // zf
  NTSTATUS MonitorInstance; // ebx
  __int64 v12; // r8
  __int64 v13; // rbx
  ULONG v14; // r15d
  __int64 v15; // r14
  MONITOR_MGR *v16; // rsi
  char *v18; // rcx
  ULONG v19; // r15d
  __int64 v20; // r14
  MONITOR_MGR *v21; // rsi
  unsigned __int64 v22; // [rsp+40h] [rbp-29h] BYREF
  char v23[8]; // [rsp+48h] [rbp-21h] BYREF
  DXGMONITOR *v24; // [rsp+50h] [rbp-19h]
  char v25[8]; // [rsp+58h] [rbp-11h] BYREF
  DXGMONITOR *v26; // [rsp+60h] [rbp-9h]
  DXGMONITOR *v27[11]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int Length; // [rsp+D8h] [rbp+6Fh]
  unsigned int Options; // [rsp+E0h] [rbp+77h]
  ULONG pSessionId; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = 0LL;
  pSessionId = 0;
  IoGetRequestorSessionId(a2, &pSessionId);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = (unsigned int *)a1->DeviceExtension;
  p_Type = (float *)&a2->AssociatedIrp.MasterIrp->Type;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v8 = (struct _DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 4);
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  v9 = v8->DeviceExtension;
  if ( LowPart > 0x231004 )
  {
    if ( LowPart != 2297864 )
    {
      if ( LowPart == 2297868 || LowPart == 2297872 )
      {
        if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_20;
        }
        MonitorInstance = DpiAcquireCoreSyncAccessSafe(a1, 0);
        if ( MonitorInstance < 0 )
        {
          goto LABEL_33;
        }
        v13 = v9[504];
        v14 = pSessionId;
        if ( !v13 )
        {
          goto LABEL_31;
        }
        v15 = DeviceExtension[126];
        if ( (_DWORD)v15 == -1 )
        {
          goto LABEL_31;
        }
        if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v9[504]) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3061;
        }
        if ( !*(_QWORD *)(v13 + 3168) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3062;
        }
        v16 = *(MONITOR_MGR **)(*(_QWORD *)(v13 + 3168) + 112LL);
        if ( v16 )
        {
          MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v23, 0LL);
          MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v16, v15, 1, (struct MONITOR_REF_ACCESSOR *)v23);
          if ( MonitorInstance >= 0 )
          {
            MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                                (DXGMONITOR ***)v24,
                                LowPart,
                                Options,
                                p_Type,
                                Length,
                                (unsigned int *)p_Type,
                                &v22,
                                v14);
          }
          else
          {
            WdLogSingleEntry2(7LL, v15, (__int64)v16);
            WdLogGlobalForLineNumber = 3090;
          }
          v18 = v23;
          goto LABEL_49;
        }
        goto LABEL_30;
      }
      if ( LowPart != 2298880 && LowPart != 2298884 && LowPart != 2298888 )
      {
        v10 = LowPart == 2310164;
LABEL_19:
        if ( !v10 )
        {
LABEL_20:
          MonitorInstance = STATUS_NOT_SUPPORTED;
          goto LABEL_33;
        }
      }
    }
LABEL_38:
    MonitorInstance = DpiAcquireCoreSyncAccessSafe(a1, 0);
    if ( MonitorInstance < 0 )
    {
      goto LABEL_33;
    }
    v13 = v9[504];
    v19 = pSessionId;
    if ( !v13 )
    {
      goto LABEL_31;
    }
    v20 = DeviceExtension[126];
    if ( (_DWORD)v20 == -1 )
    {
      goto LABEL_31;
    }
    if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)v9[504]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3061;
    }
    if ( !*(_QWORD *)(v13 + 3168) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3062;
    }
    v21 = *(MONITOR_MGR **)(*(_QWORD *)(v13 + 3168) + 112LL);
    if ( v21 )
    {
      MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v25, 0LL);
      MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v21, v20, 1, (struct MONITOR_REF_ACCESSOR *)v25);
      if ( MonitorInstance >= 0 )
      {
        if ( LowPart == 2310164 )
        {
          MONITOR_REF_LOCK_ACCESSOR::MONITOR_REF_LOCK_ACCESSOR(
            (MONITOR_REF_LOCK_ACCESSOR *)v27,
            (const struct MONITOR_REF_ACCESSOR *)v25);
          MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                              (DXGMONITOR ***)v27[0],
                              2310164LL,
                              Options,
                              p_Type,
                              Length,
                              (unsigned int *)p_Type,
                              &v22,
                              v19);
          MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v27);
        }
        else
        {
          MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                              (DXGMONITOR ***)v26,
                              LowPart,
                              Options,
                              p_Type,
                              Length,
                              (unsigned int *)p_Type,
                              &v22,
                              v19);
        }
      }
      else
      {
        WdLogSingleEntry2(7LL, v20, (__int64)v21);
        WdLogGlobalForLineNumber = 3090;
      }
      v18 = v25;
LABEL_49:
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v18);
      goto LABEL_32;
    }
LABEL_30:
    WdLogSingleEntry1(2LL, v13);
    WdLogGlobalForLineNumber = 3072;
LABEL_31:
    MonitorInstance = STATUS_INVALID_PARAMETER;
LABEL_32:
    DpiReleaseCoreSyncAccessSafe(a1, 0, v12);
    goto LABEL_33;
  }
  if ( LowPart == 2297860 )
  {
    goto LABEL_38;
  }
  if ( LowPart != 2296832
    && LowPart != 2296836
    && LowPart != 2296840
    && LowPart != 2296844
    && LowPart != 2296848
    && LowPart != 2296852
    && LowPart != 2296856 )
  {
    v10 = LowPart == 2297856;
    goto LABEL_19;
  }
  MonitorInstance = DpiBrightnessHandleIoctls(
                      v8,
                      DeviceExtension[126],
                      LowPart,
                      CurrentStackLocation->Parameters.Create.Options,
                      (int *)p_Type,
                      CurrentStackLocation->Parameters.Read.Length,
                      (char *)p_Type,
                      &v22);
LABEL_33:
  a2->IoStatus.Information = v22;
  a2->IoStatus.Status = MonitorInstance;
  IofCompleteRequest(a2, 1);
  return (unsigned int)MonitorInstance;
}
