/*
 * XREFs of DestroyProcessInfo
 * Callers:
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 * Callees:
 *     ??$DeferrableUnlockObjectAssignment@UtagDESKTOP@@@@YAXPEAPEAUtagDESKTOP@@@Z
 *     ??$DeferrableUnlockObjectAssignment@UtagWINDOWSTATION@@@@YAXPEAPEAUtagWINDOWSTATION@@@Z
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??0CWinEventNoopDeferral@@QEAA@XZ
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ??1CWinEventNoopDeferral@@QEAA@XZ
 *     ?DwsUnlinkAllWindows@tagPROCESSINFO@@QEAAXXZ
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?OnProcessDestroyed@ForegroundBoost@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?OnProcessTermination@InputObjectMap@@SAXXZ
 *     ?TraceLoggingDCsInUseOnProcessExit@@YAXKKK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     _guard_dispatch_icall
 *     CitProcessCallout
 *     CleanupIAMAccess
 *     CleanupLogonProcess
 *     CloseProtectedHandle
 *     DelayedDestroyCacheDC
 *     EtwTraceScreenSaverProcessEvent
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     GreCleanDCAndSetOwnerEx
 *     GreDeleteFastMutex
 *     IsCleanupIAMAccessSupported
 *     IsShellProcess
 *     IszzzCalcStartCursorHideSupported
 *     McTemplateK0_EtwWriteTransfer
 *     PostPlaySoundMessage
 *     PostWinlogonMessage
 *     RIMOnProcessDestroy
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 *     SynchronizeContext
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall DestroyProcessInfo(tagPROCESSINFO *this)
{
  __int64 v2; // rdx
  _KEVENT *v3; // rcx
  __int64 v4; // rcx
  __int64 CurrentThreadWin32Thread; // r14
  __int64 v6; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  void (__fastcall *v12)(tagPROCESSINFO *); // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 UserSessionState; // rbx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 i; // rcx
  __int64 j; // rax
  struct tagPROCESSINFO *v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  void (__fastcall *v28)(tagPROCESSINFO *); // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  int (*v34)(void); // rax
  void (__fastcall *v35)(tagPROCESSINFO *); // rax
  int (*v36)(void); // rax
  __int64 v37; // rcx
  void (__fastcall *v38)(tagPROCESSINFO *); // rax
  char *v39; // rcx
  char *v40; // rcx
  __int64 v41; // rax
  int (*v42)(void); // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r9
  NTSTATUS ProcessExitStatus; // eax
  unsigned int v53; // ebx
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 k; // r14
  __int64 m; // rbx
  __int64 v62; // rax
  __int64 v63; // rdx
  tagPROCESSINFO **n; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  tagPROCESSINFO *v67; // rax
  int v68; // eax
  unsigned int v69; // r15d
  __int64 v70; // rdx
  HANDLE ii; // rcx
  int (*v72)(void); // rax
  __int64 v73; // r8
  __int64 v74; // r9
  void (__fastcall *v75)(HANDLE *); // rax
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // r9
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 v87; // r8
  __int64 v88; // r9
  int (*v89)(void); // rax
  void (*v90)(void); // rax
  int (*v91)(void); // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  void (*v96)(void); // rax
  __int64 v97; // rdx
  __int64 v98; // r8
  __int64 v99; // r9
  void *v100; // rcx
  char *v101; // rcx
  char *v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // rcx
  int (*v105)(void); // rax
  __int64 v106; // r8
  __int64 v107; // r9
  void (__fastcall *v108)(tagPROCESSINFO *); // rax
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  _DWORD *v113; // rbx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // r8
  __int64 v119; // r9
  int (*v120)(void); // rax
  __int64 v121; // r8
  __int64 v122; // r9
  void (__fastcall *v123)(__int64); // rax
  __int64 v124; // rdx
  __int64 v125; // r9
  __int64 v126; // rcx
  __int64 v127; // rax
  __int64 v128; // rdx
  __int64 v129; // rcx
  __int64 v130; // r8
  __int64 v131; // r9
  void (__fastcall *v132)(tagPROCESSINFO *); // rax
  __int64 v133; // rdx
  __int64 v134; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-39h]
  __int64 AccessMode; // [rsp+28h] [rbp-31h]
  PHANDLE Handle; // [rsp+30h] [rbp-29h]
  __int64 v138; // [rsp+38h] [rbp-21h]
  _BYTE v139[24]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v140; // [rsp+58h] [rbp-1h]
  HANDLE v141; // [rsp+C0h] [rbp+67h] BYREF
  HANDLE v142; // [rsp+C8h] [rbp+6Fh] BYREF

  *((_QWORD *)this + 101) |= 0x40000000000uLL;
  CitProcessCallout((__int64)this, 0LL);
  v3 = (_KEVENT *)*((_QWORD *)this + 2);
  if ( v3 == (_KEVENT *)-1LL )
  {
    goto LABEL_4;
  }
  if ( v3 )
  {
    KeSetEvent(v3, 1, 0);
    ObfDereferenceObject(*((PVOID *)this + 2));
LABEL_4:
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( !*(_QWORD *)W32GetUserSessionState(v3, v2) || !(unsigned int)GET_USERCRIT_DISPOSITION() )
  {
    KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
  }
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v4);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
  CWinEventNoopDeferral::CWinEventNoopDeferral((CWinEventNoopDeferral *)&v141, v6);
  IsEnabledDeviceUsageNoInline = Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline();
  v11 = *((unsigned int *)this + 3);
  if ( (v11 & 4) != 0 )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      v12 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v8, v9, v10) + 48)
                                                    + 1056LL);
      if ( v12 )
      {
        v12(this);
      }
    }
    else
    {
      v13 = (unsigned int)v11 & 0xFFFFFFFB;
      *((_DWORD *)this + 3) = v13;
      if ( (int)IszzzCalcStartCursorHideSupported(v13, v8, v9, v10) >= 0 )
      {
        zzzCalcStartCursorHide(0LL, 0LL, v14, v15);
      }
    }
  }
  CWinEventNoopDeferral::~CWinEventNoopDeferral((CWinEventNoopDeferral *)&v141, v8);
  UserSessionState = W32GetUserSessionState(v17, v16);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)(UserSessionState + 53576), 0);
  for ( i = *(_QWORD *)(W32GetUserSessionState(v20, v19) + 51032); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(_QWORD *)(i + 16); j; j = *(_QWORD *)(j + 32) )
    {
      if ( *(tagPROCESSINFO **)(j + 5408) == this )
      {
        *(_QWORD *)(j + 5408) = 0LL;
      }
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(UserSessionState + 53576), 0);
  tagPROCESSINFO::DwsUnlinkAllWindows(this);
  ForegroundBoost::OnProcessDestroyed(this, v23);
  if ( *((_BYTE *)this + 1204) == 1 && (*((_DWORD *)this + 3) & 0x40) == 0 )
  {
    goto LABEL_27;
  }
  v28 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 48)
                                                + 5256LL);
  if ( v28 )
  {
    v28(this);
  }
  if ( *((_BYTE *)this + 1204) == 1 )
  {
LABEL_27:
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    PsUpdateComponentPower(*(_QWORD *)this, 6LL, 0LL);
    if ( *((_QWORD *)this + 103) )
    {
      v31 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v30, v32, v33) + 48);
      v34 = *(int (**)(void))(v31 + 1888);
      if ( v34 )
      {
        if ( v34() >= 0 )
        {
          v31 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v30, v32, v33) + 48);
          v35 = *(void (__fastcall **)(tagPROCESSINFO *))(v31 + 1896);
          if ( v35 )
          {
            v35(this);
          }
        }
      }
    }
    if ( *((_QWORD *)this + 111) )
    {
      v36 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v31, v30, v32, v33) + 48) + 1904LL);
      if ( v36 )
      {
        if ( v36() >= 0 )
        {
          v38 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v37, v30, v32, v33)
                                                                    + 48)
                                                        + 1912LL);
          if ( v38 )
          {
            v38(this);
          }
        }
      }
    }
    v39 = (char *)*((_QWORD *)this + 112);
    if ( v39 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v39);
    }
    v40 = (char *)*((_QWORD *)this + 113);
    if ( v40 != (char *)-1LL )
    {
      RIMRemoveMouseOrKeyboardInjectionDevice(v40);
    }
    if ( (*((_DWORD *)this + 3) & 0x40001) == 0x40000 )
    {
      v41 = *((_QWORD *)this + 83);
      if ( !v41 || (*(_DWORD *)(v41 + 64) & 2) == 0 )
      {
        v42 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v30, v32, v33) + 48) + 1920LL);
        if ( v42 )
        {
          if ( v42() >= 0 )
          {
            PostPlaySoundMessage(8LL, v43, v44, v45);
          }
        }
      }
    }
    if ( (unsigned int)IsShellProcess((__int64)this) )
    {
      v47 = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 50352);
      if ( *((_QWORD *)this + 44) == v47 )
      {
        if ( (int)IsCleanupIAMAccessSupported(v47, v46, v48, v49) >= 0 )
        {
          CleanupIAMAccess(*((_QWORD *)this + 44), v46, v50, v51);
        }
        v47 = *(unsigned int *)(*((_QWORD *)this + 83) + 64LL);
        if ( (v47 & 2) == 0 )
        {
          ProcessExitStatus = PsGetProcessExitStatus(*(PEPROCESS *)this);
          if ( ProcessExitStatus != STATUS_WAIT_1 && ProcessExitStatus != STATUS_ALREADY_COMPLETE )
          {
            v142 = 0LL;
            v141 = 0LL;
            v53 = 0;
            if ( ObOpenObjectByPointer(*(PVOID *)this, 0x200u, 0LL, 0x100000u, (POBJECT_TYPE)PsProcessType, 0, &v141) >= 0 )
            {
              v56 = W32GetUserSessionState(v55, v54);
              CLockProcessByPid::CLockProcessByPid((__int64)v139, *(_QWORD *)(v56 + 51056), 0, v57, 1, 0LL);
              if ( v140 )
              {
                LOBYTE(v138) = 0;
                LODWORD(Handle) = 2;
                LODWORD(AccessMode) = 0;
                LODWORD(ObjectType) = 0x100000;
                if ( (int)ObDuplicateObject(
                            *(_QWORD *)this,
                            (__int64)v141,
                            v140,
                            (__int64)&v142,
                            (__int64)ObjectType,
                            AccessMode,
                            (__int64)Handle,
                            v138) >= 0 )
                {
                  v53 = (unsigned int)v142;
                }
              }
              ZwClose(v141);
              CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v139);
            }
            if ( (int)PostWinlogonMessage(1025LL, v53) < 0 && v53 )
            {
              ObCloseHandle(v142, 1);
            }
          }
        }
      }
    }
    for ( k = *(_QWORD *)(W32GetUserSessionState(v47, v46) + 51032); k; k = *(_QWORD *)(k + 8) )
    {
      for ( m = *(_QWORD *)(k + 16); m; m = *(_QWORD *)(m + 32) )
      {
        v62 = *(_QWORD *)(m + 8);
        if ( *(tagPROCESSINFO **)(v62 + 176) == this )
        {
          *(_QWORD *)(v62 + 176) = 0LL;
          if ( m == *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20328) )
          {
            SynchronizeContext(v59, v58);
          }
        }
      }
    }
    for ( n = (tagPROCESSINFO **)(W32GetUserSessionState(v59, v58) + 37560); ; n = (tagPROCESSINFO **)((char *)v67 + 376) )
    {
      v67 = *n;
      if ( !*n )
      {
        break;
      }
      if ( v67 == this )
      {
        *n = (tagPROCESSINFO *)*((_QWORD *)this + 47);
        break;
      }
    }
    v68 = *((_DWORD *)this + 3);
    v69 = v68 & 0x4000;
    if ( (v68 & 0x4000) != 0 && (v68 & 0x200) != 0 )
    {
      DelayedDestroyCacheDC(1LL, v63);
    }
    ii = *(HANDLE *)(W32GetWin32kBaseApiSetTable(n, v63, v65, v66) + 48);
    v72 = (int (*)(void))*((_QWORD *)ii + 242);
    if ( v72 && v72() >= 0 )
    {
      v141 = 0LL;
      v75 = *(void (__fastcall **)(HANDLE *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(ii, v70, v73, v74) + 48) + 1944LL);
      if ( v75 )
      {
        v75(&v141);
      }
      for ( ii = v141; ii; ii = *(HANDLE *)ii )
      {
        if ( *((_DWORD *)ii + 5) == *((_DWORD *)this + 14) )
        {
          *((_DWORD *)ii + 5) = 0;
        }
      }
    }
    if ( *(tagPROCESSINFO **)(W32GetUserSessionState(ii, v70) + 50336) == this )
    {
      *(_QWORD *)(W32GetUserSessionState(v77, v76) + 50336) = 0LL;
      EtwTraceScreenSaverProcessEvent(2LL, v80, v81);
    }
    InputObjectMap::OnProcessTermination(v77, v76, v78, v79);
    v86 = W32GetUserSessionState(v83, v82);
    if ( *(tagPROCESSINFO **)(v86 + 51720) == this )
    {
      v85 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v85, v84, v87, v88) + 48);
      v89 = *(int (**)(void))(v85 + 1952);
      if ( v89 )
      {
        if ( v89() >= 0 )
        {
          v85 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v85, v84, v87, v88) + 48);
          v90 = *(void (**)(void))(v85 + 1960);
          if ( v90 )
          {
            v90();
          }
        }
      }
    }
    if ( *(tagPROCESSINFO **)(v86 + 51696) == this )
    {
      v91 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v85, v84, v87, v88) + 48) + 1968LL);
      if ( v91 )
      {
        if ( v91() >= 0 )
        {
          v96 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v93, v92, v94, v95) + 48) + 1976LL);
          if ( v96 )
          {
            v96();
          }
        }
      }
    }
    DeferrableUnlockObjectAssignment<tagWINDOWSTATION>((_QWORD **)this + 83);
    DeferrableUnlockObjectAssignment<tagDESKTOP>((_QWORD **)this + 44);
    v100 = (void *)*((_QWORD *)this + 49);
    if ( v100 )
    {
      CloseProtectedHandle(v100);
      *((_QWORD *)this + 49) = 0LL;
    }
    *((_DWORD *)this + 3) |= 0x1000u;
    v101 = (char *)*((_QWORD *)this + 88);
    if ( v101 )
    {
      do
      {
        v102 = *(char **)v101;
        GreDeleteFastMutex(v101);
        v101 = v102;
      }
      while ( v102 );
    }
    *((_QWORD *)this + 88) = 0LL;
    v104 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v101, v97, v98, v99) + 48);
    v105 = *(int (**)(void))(v104 + 1984);
    if ( v105 )
    {
      if ( v105() >= 0 )
      {
        v104 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v104, v103, v106, v107) + 48);
        v108 = *(void (__fastcall **)(tagPROCESSINFO *))(v104 + 1992);
        if ( v108 )
        {
          v108(this);
        }
      }
    }
    if ( this == *(tagPROCESSINFO **)(W32GetUserSessionState(v104, v103) + 20008) )
    {
      *(_QWORD *)(W32GetUserSessionState(v110, v109) + 20008) = 0LL;
    }
    if ( this == *(tagPROCESSINFO **)(W32GetUserSessionState(v110, v109) + 20016) )
    {
      *(_QWORD *)(W32GetUserSessionState(v112, v111) + 20016) = 0LL;
    }
    v113 = (_DWORD *)((char *)this + 56);
    v115 = *(_QWORD *)(W32GetUserSessionState(v112, v111) + 51064);
    if ( *((_DWORD *)this + 14) == v115 )
    {
      *(_QWORD *)(W32GetUserSessionState(v115, v114) + 51064) = 0LL;
      *(_DWORD *)(W32GetUserSessionState(v117, v116) + 53604) = 0;
      if ( (*((_DWORD *)this + 202) & 0x80000) != 0 )
      {
        v115 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v115, v114, v118, v119) + 48);
        v120 = *(int (**)(void))(v115 + 2032);
        if ( v120 )
        {
          if ( v120() >= 0 )
          {
            v114 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v115, v114, v121, v122) + 48);
            v123 = *(void (__fastcall **)(__int64))(v114 + 2040);
            if ( v123 )
            {
              v123(2LL);
            }
            *((_QWORD *)this + 101) &= ~0x80000uLL;
            v113 = (_DWORD *)((char *)this + 56);
          }
        }
      }
    }
    if ( *v113 == *(_QWORD *)(W32GetUserSessionState(v115, v114) + 51056) )
    {
      CleanupLogonProcess(0LL, v124);
    }
    v126 = *((unsigned int *)this + 273);
    if ( *((_QWORD *)this + 136) )
    {
      TraceLoggingDCsInUseOnProcessExit(v126, *((_DWORD *)this + 272), (unsigned int)*v113, v125);
    }
    v127 = W32GetUserSessionState(v126, v124);
    GreCleanDCAndSetOwnerEx(*(struct HOBJ__ **)(v127 + 53536), 0x80000012, 0LL, 1LL);
    v132 = *(void (__fastcall **)(tagPROCESSINFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v129, v128, v130, v131) + 48)
                                                   + 4360LL);
    if ( v132 )
    {
      v132(this);
    }
    RIMOnProcessDestroy(*(_QWORD *)this, v133);
    LOBYTE(v134) = BYTE1(Microsoft_Windows_Win32kEnableBits);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x8000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v134, &CompleteGuiProcessExecution, &W32kControlGuid);
    }
    return v69;
  }
  else
  {
    *((_DWORD *)this + 3) |= 0x1000u;
    --*(_DWORD *)(CurrentThreadWin32Thread + 28);
    return 0LL;
  }
}
