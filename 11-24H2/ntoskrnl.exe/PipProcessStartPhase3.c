/*
 * XREFs of PipProcessStartPhase3
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmSetDeviceRegProp
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0dz_EtwWriteTransfer
 *     PiAuditDeviceStart
 *     PiCreateDriverSwDevices
 *     PiDcUpdateDeviceContainerMembership
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiProcessQueryDeviceState
 *     PipSetDevNodeFlags
 *     PipSetDevNodeState
 *     PiUpdateDevicePanel
 *     PnpCheckDeviceIdsChanged
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGenerateDeviceIdsHash
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PnpQueryID
 *     PnpSetDeviceInstanceStartedEvent
 *     PnpSetPlugPlayEvent
 *     PnpStartedDeviceNodeDependencyCheck
 *     PpDevCfgProcessDevice
 *     PpvUtilTestStartedPdoStack
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     SeCaptureSubjectContext
 *     SepAdtIncorporatePerUserPolicy
 *     SepAuditingForSubCategory
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PipProcessStartPhase3(__int64 a1, int a2, __int64 a3)
{
  int v3; // r14d
  int v5; // ebx
  __int64 v6; // r8
  _QWORD *v7; // r15
  _DWORD *v8; // rbx
  int DeviceState; // eax
  char v10; // al
  PVOID v11; // rcx
  PACCESS_TOKEN PrimaryToken; // r9
  PVOID v14; // r14
  PVOID v15; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 *v17; // rdx
  bool v18; // r14
  WCHAR *v19; // rbx
  ULONG v20; // r13d
  _DWORD *v21; // rsi
  ULONG v22; // r12d
  int v23; // eax
  struct _KTHREAD *v24; // rax
  __int64 v25; // rcx
  wchar_t v26[4]; // [rsp+50h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-31h] BYREF
  int v28; // [rsp+60h] [rbp-29h] BYREF
  int v29; // [rsp+64h] [rbp-25h] BYREF
  ULONG v30; // [rsp+68h] [rbp-21h] BYREF
  ULONG v31; // [rsp+6Ch] [rbp-1Dh] BYREF
  PVOID v32; // [rsp+70h] [rbp-19h] BYREF
  PVOID P; // [rsp+78h] [rbp-11h] BYREF
  PVOID v34; // [rsp+80h] [rbp-9h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-1h] BYREF
  char v37; // [rsp+100h] [rbp+77h] BYREF
  char v38; // [rsp+108h] [rbp+7Fh]

  v3 = a2;
  Handle = 0LL;
  v34 = 0LL;
  if ( (byte_140EF02C3 & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Start,
      a3,
      3,
      *(const wchar_t **)(a1 + 48));
  }
  v5 = PiPnpRtlBeginOperation((__int64 **)&v34);
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD **)(a1 + 32);
    v8 = (_DWORD *)(a1 + 396);
    if ( (*(_DWORD *)(a1 + 396) & 0x20) == 0 )
    {
      v32 = 0LL;
      v30 = 0;
      P = 0LL;
      v31 = 0;
      *(_OWORD *)&SubjectContext.ClientToken = 0LL;
      if ( (int)PnpDeviceObjectToDeviceInstance((__int64)v7, (__int64)&Handle, 131097) >= 0 )
      {
        PnpQueryID(a1, 1, (int **)&P, &v31);
        PnpQueryID(a1, 2, (int **)&v32, &v30);
        v14 = v32;
        v15 = P;
        PnpGenerateDeviceIdsHash((__int64)P, (__int64)v32, (_DWORD *)(a1 + 684));
        if ( v15 || v14 )
        {
          *(_DWORD *)v26 = 0;
          v28 = 0;
          CurrentThread = KeGetCurrentThread();
          v37 = 0;
          v38 = 0;
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
          v17 = *(unsigned __int16 **)(a1 + 48);
          v29 = 4;
          if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v17, (char *)Handle, 11, &v28, v26, &v29, 0) >= 0
            && v28 == 4
            && v29 == 4 )
          {
            v18 = (v26[0] & 0x21) == 32;
          }
          else
          {
            *(_DWORD *)v26 = 0;
            v18 = 1;
          }
          v19 = (WCHAR *)v32;
          v20 = v30;
          v21 = P;
          v22 = v31;
          if ( (v26[0] & 0x400) == 0 )
          {
            v23 = 0;
            if ( !P || (v23 = PnpCheckDeviceIdsChanged(a1, (char *)Handle, (const WCHAR *)P, v31, 1, &v37), !v37) )
            {
              if ( v19 )
              {
                v23 = PnpCheckDeviceIdsChanged(a1, (char *)Handle, v19, v20, 0, &v37);
              }
            }
            if ( v23 >= 0 && v37 )
            {
              *(_DWORD *)v26 |= 0x400u;
              v18 = 1;
              v38 = 1;
            }
          }
          if ( v21 )
          {
            CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(a1 + 48), Handle, 2, 7u, v21, v22, 0);
            ExFreePoolWithTag(v21, 0);
          }
          if ( v19 )
          {
            CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(a1 + 48), Handle, 3, 7u, v19, v20, 0);
            ExFreePoolWithTag(v19, 0);
          }
          if ( v38 )
          {
            CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, *(WCHAR **)(a1 + 48), Handle, 11, 4u, v26, 4u, 0);
          }
          ExReleaseResourceLite(&PnpRegistryDeviceResource);
          KeLeaveCriticalRegion();
          if ( v18 )
          {
            PpDevCfgProcessDevice(a1, (char *)Handle, 0);
          }
        }
        PnpSetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          *(_QWORD *)(a1 + 48),
          1,
          (__int64)Handle,
          0LL,
          (__int64)DEVPKEY_Device_HardwareConfigurationIndex,
          7,
          (__int64)&PnpCurrentHardwareConfigurationIndex,
          4u,
          0);
        RtlInitUnicodeString((PUNICODE_STRING)&SubjectContext, L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
        RtlGUIDFromString((PCUNICODE_STRING)&SubjectContext, (GUID *)(a1 + 664));
        PipSetDevNodeFlags(a1, 0x20u);
        v24 = KeGetCurrentThread();
        --v24->KernelApcDisable;
        ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
        PiDcUpdateDeviceContainerMembership(
          *(unsigned __int16 **)(a1 + 48),
          (char *)Handle,
          (wchar_t *)L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}");
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
        PiUpdateDevicePanel(a1, Handle);
        ZwClose(Handle);
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v25, *(unsigned __int16 **)(a1 + 48), 1);
        PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ENUMERATED, *(_QWORD **)(a1 + 32));
        v3 = a2;
        v8 = (_DWORD *)(a1 + 396);
      }
    }
    if ( (*v8 & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 9 )
    {
      v5 = -1073741823;
    }
    else
    {
      if ( v3 )
      {
        PipSetDevNodeFlags(a1, 8u);
      }
      PnpQueryAndSaveDeviceNodeCapabilities(a1);
      DeviceState = PiProcessQueryDeviceState(v7);
      *(_DWORD *)(a1 + 704) |= 0x20000u;
      v5 = DeviceState;
      PiUpdateDevicePanel(a1, 0LL);
      PnpSetPlugPlayEvent((__int128 *)&GUID_DEVICE_ARRIVAL, *(_QWORD **)(a1 + 32));
      PnpSetDeviceInstanceStartedEvent(a1);
      if ( v5 >= 0 )
      {
        PpvUtilTestStartedPdoStack((__int64)v7);
        PipSetDevNodeState(a1, 778);
        PnpStartedDeviceNodeDependencyCheck(a1);
        PiCreateDriverSwDevices(a1);
        v10 = SepAuditingForSubCategory(138, 1);
        v37 = v10;
        if ( dword_140F04E38 )
        {
          memset(&SubjectContext, 0, sizeof(SubjectContext));
          SeCaptureSubjectContext(&SubjectContext);
          PrimaryToken = SubjectContext.PrimaryToken;
          if ( SubjectContext.ClientToken )
          {
            PrimaryToken = SubjectContext.ClientToken;
          }
          SepAdtIncorporatePerUserPolicy(0x26u, 1, 0, (__int64)PrimaryToken, &v37);
          SeReleaseSubjectContext(&SubjectContext);
          v10 = v37;
        }
        if ( v10 )
        {
          PiAuditDeviceStart((unsigned __int16 **)(a1 + 40));
        }
        v5 = 0;
      }
    }
  }
  v11 = v34;
  if ( v34 )
  {
    PiPnpRtlEndOperation((PVOID **)v34);
  }
  if ( (byte_140EF02C3 & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      (__int64)v11,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceStart_Stop,
      v6,
      3,
      *(const wchar_t **)(a1 + 48));
  }
  return (unsigned int)v5;
}
