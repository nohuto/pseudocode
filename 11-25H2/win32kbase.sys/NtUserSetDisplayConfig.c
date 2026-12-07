/*
 * XREFs of NtUserSetDisplayConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?CanPerformUIOperation@tagPROCESSINFO@@QEBA_NW4UIOperation@@@Z
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@UtagDESKTOP@@$1?UserDereferenceObject@@YAXPEAX@Z$00$00$00@@AEAAX_N0@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _QdcSdcTranslateStatusDefault
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DrvIsDisplayStateCurrent
 *     DrvNeedDisplayStateCheck
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     LogDiagSDC
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall NtUserSetDisplayConfig(unsigned int a1, __int64 *a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v7; // r13
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // esi
  unsigned int v17; // r13d
  __int64 v18; // rax
  struct tagTHREADINFO *v19; // r12
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rcx
  char v22; // al
  char v23; // si
  __int64 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // r12d
  unsigned int v29; // esi
  __int64 v30; // rcx
  ULONG_PTR v31; // r13
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v33; // rax
  __int64 *v34; // r13
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // r9
  __int64 (*v42)(void); // rax
  int v43; // eax
  void (*v44)(void); // rax
  __int64 v45; // r9
  int v48; // [rsp+64h] [rbp-114h]
  ULONG64 v49; // [rsp+68h] [rbp-110h]
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *Destination; // [rsp+78h] [rbp-100h]
  unsigned int v51; // [rsp+84h] [rbp-F4h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+B8h] [rbp-C0h] BYREF
  void (__fastcall *v54)(char *); // [rsp+C8h] [rbp-B0h]
  _DWORD v55[6]; // [rsp+D0h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+E8h] [rbp-90h]
  __int64 v57; // [rsp+F0h] [rbp-88h]
  _BYTE v58[8]; // [rsp+F8h] [rbp-80h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v59; // [rsp+100h] [rbp-78h]
  ULONG64 TickCountQuad; // [rsp+108h] [rbp-70h]
  struct _GUID v61; // [rsp+118h] [rbp-60h] BYREF
  __int64 v62; // [rsp+128h] [rbp-50h]
  int v63; // [rsp+130h] [rbp-48h]

  v7 = a1;
  v57 = a4;
  v56 = a5;
  Destination = 0LL;
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  v51 = 0;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0;
  TickCountQuad = SharedUserData.TickCountQuad;
  v49 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v8 = -1073741811;
  UserSessionState = W32GetUserSessionState(v10, v9);
  v12 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
          (struct _FAST_ERESOURCE **)UserSessionState,
          0,
          0,
          (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
  *(_QWORD *)(UserSessionState + 16) = v12;
  if ( v12 )
  {
    DestroySharedUserCritDeferredUnlockList(UserSessionState + 20872, v13, v15);
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20928));
    DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(UserSessionState + 20912));
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v14) + 32) )
  {
    v19 = PtiCurrent();
    IsEnabledDeviceUsageNoInline = Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline();
    v21 = *((_QWORD *)v19 + 58);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v22 = UIPrivilegeIsolation::MeetsUIPIThreshold(
              (UIPrivilegeIsolation *)((v21 + 296) & -(__int64)(v21 != 0)),
              (const struct UIPIAccessor *)0x2000);
    }
    else
    {
      v55[0] = 0x2000;
      v55[1] = -1;
      v55[2] = 0;
      v22 = UIPrivilegeIsolation::CheckAccess(
              (const struct tagUIPI_INFO *)(v21 + 296),
              (const struct tagUIPI_INFO *)v55,
              0);
    }
    v23 = v22;
    if ( tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v19 + 58), 0x10u) && v23 )
    {
      if ( (unsigned int)v7 > 0x400 )
      {
        v16 = -2147483646;
        goto LABEL_6;
      }
      v28 = 0;
      if ( (_DWORD)v7 )
      {
        if ( 216 * v7 && ((PsGetCurrentProcessWow64Process(v25) == 0 ? 3 : 0) & (unsigned __int8)a2) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v29 = 0;
        v30 = 0LL;
        v24 = a2;
        v26 = 216LL;
        while ( (unsigned int)v30 < (unsigned int)v7 )
        {
          if ( *v24 < 0 )
          {
            ++v29;
          }
          v30 = (unsigned int)(v30 + 1);
          v24 += 27;
        }
        if ( v29 )
        {
          v31 = Win32AllocPoolWithQuotaZInitImpl(v30, 216LL * v29, 1665430357LL);
          Destination = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)v31;
          if ( !v31 )
          {
            ExRaiseStatus(STATUS_NO_MEMORY);
          }
          if ( v54 != (void (__fastcall *)(char *))-1LL )
          {
            BugCheckParameter4 = PtiCurrent();
            KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, v31, (ULONG_PTR)BugCheckParameter4);
          }
          v33 = PtiCurrent();
          BugCheckParameter2[0] = *((_QWORD *)v33 + 48);
          *((_QWORD *)v33 + 48) = BugCheckParameter2;
          BugCheckParameter2[1] = v31;
          v54 = GreDeleteFastMutex;
          v26 = 216LL;
        }
        v34 = (__int64 *)Destination;
        v25 = 0LL;
        while ( 1 )
        {
          v48 = v25;
          if ( (unsigned int)v25 >= a1 )
          {
            break;
          }
          if ( *a2 < 0 )
          {
            if ( v28 >= v29 )
            {
              v16 = -2147483645;
              v17 = a3;
              v18 = v49;
              goto LABEL_62;
            }
            RtlCopyVolatileMemory(v34, a2, 0xD8uLL);
            if ( *v34 >= 0 )
            {
              v8 = -1073741790;
              v16 = -2147483644;
              v17 = a3;
              v18 = v49;
              goto LABEL_62;
            }
            ++v28;
            v26 = 216LL;
            v34 += 27;
            LODWORD(v25) = v48;
          }
          v25 = (unsigned int)(v25 + 1);
          a2 += 27;
        }
        if ( v28 != v29 )
        {
          v16 = -2147483645;
          v17 = a3;
          v18 = v49;
          goto LABEL_62;
        }
      }
      v51 = v28;
      if ( a4 )
      {
        if ( ((PsGetCurrentProcessWow64Process(v25) == 0 ? 3 : 0) & (unsigned __int8)a4) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v25 = a4 + 28;
        v61 = *(struct _GUID *)a4;
        v62 = *(_QWORD *)(a4 + 16);
        v63 = *(_DWORD *)(a4 + 24);
      }
      if ( *(_DWORD *)(W32GetUserGdiSessionState(v25) + 36) )
      {
        v16 = -2147483643;
        goto LABEL_5;
      }
      if ( !(unsigned int)UserIsWddmConnectedSession(v36, v35, v37) )
      {
        v8 = -1073741790;
        v16 = -2147483642;
        goto LABEL_6;
      }
      if ( a4
        && (unsigned int)DrvNeedDisplayStateCheck(&v61)
        && !(unsigned int)DrvIsDisplayStateCurrent(1LL, &v61, v38, v39) )
      {
        v8 = -1071774921;
        v16 = -2147483641;
        v17 = a3;
        v18 = v49;
        goto LABEL_63;
      }
      v58[0] = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor(
        (CDisplayScenarioContextScope *)v58,
        (const struct _GUID *)&v61.Data4[4],
        0x1Du,
        0);
      v16 = 18;
      v17 = a3;
      v40 = xxxUserSetDisplayConfig(v28, Destination, a3, 0, 0LL, 1, v56, 0LL, 0LL, v59, 0LL);
      v8 = v40;
      if ( v40 == -2147483643 )
      {
        v8 = -1073741789;
      }
      else if ( v40 != -1073741789 && (a3 & 0x10000) == 0 )
      {
        if ( v40 == -1071774970 )
        {
          v8 = -2147023286;
        }
        else
        {
          v8 = QdcSdcTranslateStatusDefault(v40);
        }
      }
      CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v58);
    }
    else
    {
      v8 = -1073741790;
      v16 = -2147483647;
      v17 = a3;
    }
    v18 = v49;
LABEL_62:
    if ( v16 == 18 )
    {
      goto LABEL_64;
    }
    goto LABEL_63;
  }
  v16 = 0x80000000;
LABEL_5:
  v8 = -1073741823;
LABEL_6:
  v17 = a3;
  v18 = v49;
LABEL_63:
  LogDiagSDC(v51, (__int64)Destination, v17, v8, 0, v16, v18, 0, 0LL);
LABEL_64:
  if ( v8 < 0 )
  {
    if ( a4
      && (unsigned int)DrvNeedDisplayStateCheck(&v61)
      && !(unsigned int)DrvIsDisplayStateCurrent(0LL, &v61, v26, v45) )
    {
      v8 = -1071774921;
    }
  }
  else
  {
    v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 48);
    v42 = *(__int64 (**)(void))(v25 + 3976);
    if ( v42 )
    {
      v43 = v42();
    }
    else
    {
      v43 = -1073741637;
    }
    if ( v43 >= 0 )
    {
      v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v41) + 48);
      v44 = *(void (**)(void))(v25 + 3984);
      if ( v44 )
      {
        v44();
      }
    }
  }
  if ( Destination )
  {
    Win32RawLockedItemBase<tagDESKTOP,&void UserDereferenceObject(void *),1,1,1>::UnlockWorker(
      (ULONG_PTR)BugCheckParameter2,
      0);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v25, (__int64)v24, v26);
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>((__int64)BugCheckParameter2);
  return (unsigned int)v8;
}
