/*
 * XREFs of NtUserDisplayConfigSetDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UDISPLAYCONFIG_DEVICE_INFO_HEADER@@$1?Win32FreePool@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     _DeviceInfoTranslateStatusDefault
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvDisplayConfigSetDeviceInfo
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserDisplayConfigSetDeviceInfo(unsigned int *Source)
{
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v2; // r15
  _DWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned int *v11; // rdx
  ULONG64 v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // ebx
  struct tagTHREADINFO *v15; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // rcx
  char v18; // al
  char v19; // bl
  SIZE_T v20; // rbx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rcx
  int IsWddmConnectedSession; // eax
  int SetterTypeSize; // eax
  __int64 v26; // r9
  int v27; // eax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+50h] [rbp-58h] BYREF
  void (__fastcall *v30)(char *); // [rsp+60h] [rbp-48h]
  _DWORD v31[6]; // [rsp+68h] [rbp-40h] BYREF
  _BYTE v32[8]; // [rsp+80h] [rbp-28h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v33; // [rsp+88h] [rbp-20h]

  v32[0] = 0;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v32, 0LL, 0x1Eu, 0);
  v2 = v33;
  v3 = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  UserSessionState = W32GetUserSessionState(v5, v4);
  v7 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
         (struct _FAST_ERESOURCE **)UserSessionState,
         0,
         0,
         (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v7;
  if ( v7 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v8, v10);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( !*(_DWORD *)(W32GetUserGdiSessionState(v9) + 32) )
  {
    goto LABEL_4;
  }
  v15 = PtiCurrent();
  IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
  v17 = *((_QWORD *)v15 + 58);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v18 = UIPrivilegeIsolation::MeetsUIPIThreshold(
            (UIPrivilegeIsolation *)((v17 + 296) & -(__int64)(v17 != 0)),
            (const struct UIPIAccessor *)0x2000);
  }
  else
  {
    v31[0] = 0x2000;
    v31[1] = -1;
    v31[2] = 0;
    v18 = UIPrivilegeIsolation::CheckAccess(
            (const struct tagUIPI_INFO *)(v17 + 296),
            (const struct tagUIPI_INFO *)v31,
            0);
  }
  v19 = v18;
  if ( !tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v15 + 58), 0x10u) || !v19 )
  {
    goto LABEL_36;
  }
  v11 = Source + 1;
  v12 = MmUserProbeAddress;
  if ( (unsigned __int64)(Source + 1) >= MmUserProbeAddress )
  {
    v11 = (unsigned int *)MmUserProbeAddress;
  }
  v20 = *v11;
  if ( (unsigned int)v20 < 0x14 )
  {
    v14 = -1073741789;
    v3 = 0LL;
    goto LABEL_37;
  }
  v3 = (_DWORD *)Win32AllocPoolWithQuotaZInitImpl(MmUserProbeAddress, v20, 1665430357LL);
  if ( !v3 )
  {
    ExRaiseStatus(STATUS_NO_MEMORY);
  }
  if ( v30 != (void (__fastcall *)(char *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
  }
  v22 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v22 + 48);
  *((_QWORD *)v22 + 48) = BugCheckParameter2;
  BugCheckParameter2[1] = (ULONG_PTR)v3;
  v30 = GreDeleteFastMutex;
  if ( ((PsGetCurrentProcessWow64Process(BugCheckParameter2) == 0 ? 3 : 0) & (unsigned __int8)Source) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyVolatileMemory(v3, Source, v20);
  v3[1] = v20;
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v23) + 36) )
  {
LABEL_4:
    v14 = -1073741823;
    goto LABEL_37;
  }
  if ( *v3 != -19 )
  {
    IsWddmConnectedSession = UserIsWddmConnectedSession(v12, (__int64)v11, v13);
    goto LABEL_24;
  }
  if ( !gbOSTestSigningEnabled )
  {
    if ( !RtlIsMultiSessionSku() )
    {
      goto LABEL_36;
    }
    IsWddmConnectedSession = IsCurrentProcessDwm();
LABEL_24:
    if ( IsWddmConnectedSession )
    {
      goto LABEL_25;
    }
LABEL_36:
    v14 = -1073741790;
    goto LABEL_37;
  }
LABEL_25:
  SetterTypeSize = DispConfigTypes::GetSetterTypeSize(
                     (DispConfigTypes *)(unsigned int)*v3,
                     (enum DISPLAYCONFIG_DEVICE_INFO_TYPE)v11);
  if ( SetterTypeSize && v3[1] == SetterTypeSize )
  {
    if ( (unsigned int)PreAllocateForPrimaryMonitorChange(v12, (__int64)v11) )
    {
      v27 = DrvDisplayConfigSetDeviceInfo(v3, v2, v13, v26);
      v14 = v27;
      if ( v27 == -2147483643 )
      {
        v14 = -1073741789;
      }
      else if ( v27 != -1073741789 )
      {
        v14 = DeviceInfoTranslateStatusDefault(*v3, v27);
      }
    }
    else
    {
      v14 = -1073741801;
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_37:
  if ( v3 )
  {
    Win32RawLockedItemBase<DISPLAYCONFIG_DEVICE_INFO_HEADER,&void Win32FreePool(void *),1,1,1>::UnlockWorker(
      (ULONG_PTR)BugCheckParameter2,
      0);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v12, (__int64)v11, v13);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v32);
  return v14;
}
