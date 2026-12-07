/*
 * XREFs of EditionCreateWindowStationEntryPointEx
 * Callers:
 *     EditionCreateWindowStationEntryPoint
 * Callees:
 *     ??$ManualLock@X@?$Win32RawLockedItemBase@X$0A@$00$00$00@@QEAAXPEAXP6AX0@Z@Z
 *     ??0?$Win32RawLockedItemNoCleanup@U_ACCESS_ALLOWED_ACE@@$0A@@@QEAA@PEAU_ACCESS_ALLOWED_ACE@@P6AXPEAX@Z@Z
 *     ??0_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ??1?$Win32RawLockedItemNoCleanup@UtagINTDDEINFO@@$0A@@@QEAA@XZ
 *     ??1?$Win32RawOptionalLockedItem@X$0A@@@QEAA@XZ
 *     ?ProbeAndDeepCaptureWinStaDesktopObjectAttributes@@YAJHPEAU_OBJECT_ATTRIBUTES@@AEAY0BAA@GAEAU1@AEAU_SECURITY_QUALITY_OF_SERVICE@@AEAPEAXAEAU_UNICODE_STRING@@AEAPEAG@Z
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     __security_check_cookie
 *     Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RtlCopyFromUser
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

HANDLE __fastcall EditionCreateWindowStationEntryPointEx(
        struct _OBJECT_ATTRIBUTES *a1,
        ACCESS_MASK a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        volatile void *Source,
        ULONG64 a7,
        int a8,
        unsigned int a9)
{
  ULONG64 v10; // rbx
  int v11; // ecx
  ULONG_PTR v12; // r8
  ULONG64 v13; // rdx
  _DWORD *v14; // r14
  __int64 v15; // rdx
  ULONG_PTR v16; // rcx
  _OWORD *v17; // rcx
  _OWORD *v18; // rax
  __int64 v19; // rdx
  _OWORD *v20; // rcx
  _OWORD *v21; // rax
  __int64 v22; // rdx
  void *v23; // rbx
  int v24; // eax
  NTSTATUS v25; // ecx
  ULONG v26; // eax
  unsigned int v27; // r12d
  __int64 v28; // rdx
  char v29; // r15
  unsigned int *v30; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 UserSessionState; // rax
  __int16 v35; // bx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rcx
  NTSTATUS v39; // r15d
  __int64 v40; // rdx
  ULONG v41; // eax
  HANDLE v42; // rbx
  char v44; // [rsp+61h] [rbp-997h]
  HANDLE v47; // [rsp+70h] [rbp-988h] BYREF
  ULONG_PTR v48; // [rsp+78h] [rbp-980h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-978h] BYREF
  int v50; // [rsp+88h] [rbp-970h]
  int v51; // [rsp+8Ch] [rbp-96Ch]
  unsigned int v52; // [rsp+90h] [rbp-968h]
  ACCESS_MASK v53; // [rsp+98h] [rbp-960h]
  _DWORD *v54; // [rsp+A0h] [rbp-958h]
  __int64 v55; // [rsp+A8h] [rbp-950h]
  __int64 v56; // [rsp+B0h] [rbp-948h]
  ULONG_PTR v57[4]; // [rsp+B8h] [rbp-940h] BYREF
  struct _UNICODE_STRING v58; // [rsp+D8h] [rbp-920h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+E8h] [rbp-910h] BYREF
  struct _OBJECT_ATTRIBUTES v60; // [rsp+100h] [rbp-8F8h] BYREF
  _QWORD v61[3]; // [rsp+130h] [rbp-8C8h] BYREF
  _BYTE Destination[792]; // [rsp+148h] [rbp-8B0h] BYREF
  _BYTE v63[800]; // [rsp+460h] [rbp-598h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v64; // [rsp+780h] [rbp-278h] BYREF
  unsigned __int16 v65[272]; // [rsp+790h] [rbp-268h] BYREF

  v55 = a3;
  v53 = a2;
  v56 = a3;
  v52 = a4;
  v10 = a7;
  memset(&v60, 0, sizeof(v60));
  *(_QWORD *)&v64.Length = 0LL;
  *(_DWORD *)&v64.ContextTrackingMode = 0;
  BugCheckParameter3 = 0LL;
  v58 = 0LL;
  v54 = 0LL;
  v48 = 0LL;
  v47 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( a7 >= MmUserProbeAddress )
  {
    v10 = MmUserProbeAddress;
  }
  v11 = *(_DWORD *)v10;
  v50 = v11;
  LODWORD(v57[0]) = v11;
  v12 = *(_QWORD *)(v10 + 8);
  v57[1] = v12;
  if ( (v12 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v13 = (unsigned __int16)v11 + v12 + 2;
  if ( v13 <= v12 || v13 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v11 > HIWORD(v50) )
  {
    if ( (v11 & 1) == 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  if ( (v11 & 1) != 0 )
  {
LABEL_19:
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 720);
LABEL_20:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyNW((char *)v65, 9LL, (char *)v12, (unsigned __int64)(unsigned __int16)v11 >> 1);
  v14 = (_DWORD *)Win32AllocPoolWithQuotaZInit(792LL, 1702064981LL);
  v54 = v14;
  if ( !v14 )
  {
    v47 = 0LL;
    UserSetLastError(8);
    goto LABEL_55;
  }
  memset_0(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x318uLL);
  v17 = v63;
  v18 = Destination;
  v19 = 6LL;
  do
  {
    *v17 = *v18;
    v17[1] = v18[1];
    v17[2] = v18[2];
    v17[3] = v18[3];
    v17[4] = v18[4];
    v17[5] = v18[5];
    v17[6] = v18[6];
    v17 += 8;
    *(v17 - 1) = v18[7];
    v18 += 8;
    --v19;
  }
  while ( v19 );
  *v17 = *v18;
  *((_QWORD *)v17 + 2) = *((_QWORD *)v18 + 2);
  v20 = v14;
  v21 = v63;
  v22 = 6LL;
  do
  {
    *v20 = *v21;
    v20[1] = v21[1];
    v20[2] = v21[2];
    v20[3] = v21[3];
    v20[4] = v21[4];
    v20[5] = v21[5];
    v20[6] = v21[6];
    v20 += 8;
    *(v20 - 1) = v21[7];
    v21 += 8;
    --v22;
  }
  while ( v22 );
  *v20 = *v21;
  *((_QWORD *)v20 + 2) = *((_QWORD *)v21 + 2);
  if ( *v14 < 8u )
  {
    v24 = ProbeAndDeepCaptureWinStaDesktopObjectAttributes(
            1,
            a1,
            (unsigned __int16 (*)[256])&v65[16],
            &v60,
            &v64,
            (void **)&BugCheckParameter3,
            &v58,
            (unsigned __int16 **)&v48);
    v51 = v24;
    if ( v24 < 0 )
    {
      v25 = v24;
LABEL_24:
      v47 = 0LL;
      v26 = RtlNtStatusToDosError(v25);
      UserSetLastError(v26);
      v23 = (void *)v48;
      goto LABEL_51;
    }
    v27 = -1;
    if ( (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (a9 & 6) == 6 )
      {
        v25 = 5023;
        goto LABEL_24;
      }
      if ( (a9 & 8) != 0 )
      {
        v27 = HIWORD(a9);
      }
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)BugCheckParameter2);
    if ( BugCheckParameter3 )
    {
      Win32RawLockedItemBase<void,0,1,1,1>::ManualLock<void>(
        BugCheckParameter2,
        BugCheckParameter3,
        (__int64)CleanupSecurityDescriptor);
    }
    Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>::Win32RawLockedItemNoCleanup<_ACCESS_ALLOWED_ACE,0>(
      v61,
      (__int64)v14,
      (__int64)Win32FreePool);
    if ( (a9 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v30 = &WPP_RECORDER_INITIALIZED;
      v44 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        UserSessionState = W32GetUserSessionState(v33, v32);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v29,
          v44,
          *(void **)(UserSessionState + 56744),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v30, v28) + 348) = 1;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v57);
    if ( v48 )
    {
      Win32RawLockedItemBase<void,0,1,1,1>::ManualLock<void>(v57, v48, (__int64)Win32FreePool);
    }
    v35 = 0;
    if ( (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline() && (a9 & 4) != 0 )
    {
      v35 = 2048;
    }
    LOBYTE(v36) = 0;
    v39 = xxxCreateWindowStation((__int64)&v60, v36, a2, v55, a4, a5, (__int64)v14, (__int64)v65, a8, v35, v27, &v47);
    v23 = 0LL;
    BugCheckParameter3 = 0LL;
    if ( v39 < 0 && (a9 & 2) != 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v38, v37) + 348) = 0;
    }
    Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(v57, v37);
    Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v61);
    Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(BugCheckParameter2, v40);
    if ( v39 < 0 )
    {
      v47 = 0LL;
      v41 = RtlNtStatusToDosError(v39);
      UserSetLastError(v41);
    }
    goto LABEL_51;
  }
  v47 = 0LL;
  UserSetLastError(87);
  v23 = (void *)v48;
LABEL_51:
  Win32FreePool(v14);
  if ( v23 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 852);
    Win32FreePool(v23);
  }
  v16 = BugCheckParameter3;
  if ( BugCheckParameter3 )
  {
    LOBYTE(v15) = 1;
    SeReleaseSecurityDescriptor(BugCheckParameter3, v15, 0LL);
    BugCheckParameter3 = 0LL;
  }
LABEL_55:
  v42 = v47;
  UserSessionSwitchLeaveCrit(v16, v15);
  return v42;
}
