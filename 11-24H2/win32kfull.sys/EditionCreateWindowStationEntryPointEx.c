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
  char v28; // r15
  unsigned int *v29; // rcx
  int CurrentWin32kSessionId; // ebx
  __int64 v31; // rcx
  __int64 UserSessionState; // rax
  __int16 v33; // bx
  __int64 v34; // rdx
  __int64 v35; // rcx
  NTSTATUS v36; // r15d
  __int64 v37; // rdx
  __int64 v38; // rdx
  ULONG v39; // eax
  HANDLE v40; // rbx
  char v42; // [rsp+61h] [rbp-997h]
  HANDLE v45; // [rsp+70h] [rbp-988h] BYREF
  ULONG_PTR v46; // [rsp+78h] [rbp-980h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp-978h] BYREF
  int v48; // [rsp+88h] [rbp-970h]
  int v49; // [rsp+8Ch] [rbp-96Ch]
  unsigned int v50; // [rsp+90h] [rbp-968h]
  ACCESS_MASK v51; // [rsp+98h] [rbp-960h]
  _DWORD *v52; // [rsp+A0h] [rbp-958h]
  __int64 v53; // [rsp+A8h] [rbp-950h]
  __int64 v54; // [rsp+B0h] [rbp-948h]
  ULONG_PTR v55[4]; // [rsp+B8h] [rbp-940h] BYREF
  struct _UNICODE_STRING v56; // [rsp+D8h] [rbp-920h] BYREF
  ULONG_PTR BugCheckParameter2[3]; // [rsp+E8h] [rbp-910h] BYREF
  struct _OBJECT_ATTRIBUTES v58; // [rsp+100h] [rbp-8F8h] BYREF
  _QWORD v59[3]; // [rsp+130h] [rbp-8C8h] BYREF
  _BYTE Destination[792]; // [rsp+148h] [rbp-8B0h] BYREF
  _BYTE v61[800]; // [rsp+460h] [rbp-598h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v62; // [rsp+780h] [rbp-278h] BYREF
  unsigned __int16 v63[272]; // [rsp+790h] [rbp-268h] BYREF

  v53 = a3;
  v51 = a2;
  v54 = a3;
  v50 = a4;
  v10 = a7;
  memset(&v58, 0, sizeof(v58));
  *(_QWORD *)&v62.Length = 0LL;
  *(_DWORD *)&v62.ContextTrackingMode = 0;
  BugCheckParameter3 = 0LL;
  v56 = 0LL;
  v52 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( a7 >= MmUserProbeAddress )
  {
    v10 = MmUserProbeAddress;
  }
  v11 = *(_DWORD *)v10;
  v48 = v11;
  LODWORD(v55[0]) = v11;
  v12 = *(_QWORD *)(v10 + 8);
  v55[1] = v12;
  if ( (v12 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v13 = (unsigned __int16)v11 + v12 + 2;
  if ( v13 <= v12 || v13 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v11 > HIWORD(v48) )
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
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 719);
LABEL_20:
    ExRaiseAccessViolation();
  }
  RtlStringCchCopyNW((char *)v63, 9LL, (char *)v12, (unsigned __int64)(unsigned __int16)v11 >> 1);
  v14 = (_DWORD *)Win32AllocPoolWithQuotaZInit(792LL, 1702064981LL);
  v52 = v14;
  if ( !v14 )
  {
    v45 = 0LL;
    UserSetLastError(8);
    goto LABEL_55;
  }
  memset_0(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x318uLL);
  v17 = v61;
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
  v21 = v61;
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
            (unsigned __int16 (*)[256])&v63[16],
            &v58,
            &v62,
            (void **)&BugCheckParameter3,
            &v56,
            (unsigned __int16 **)&v46);
    v49 = v24;
    if ( v24 < 0 )
    {
      v25 = v24;
LABEL_24:
      v45 = 0LL;
      v26 = RtlNtStatusToDosError(v25);
      UserSetLastError(v26);
      v23 = (void *)v46;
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
      v59,
      (__int64)v14,
      (__int64)Win32FreePool);
    if ( (a9 & 2) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v28 = 0;
      }
      v29 = &WPP_RECORDER_INITIALIZED;
      v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        UserSessionState = W32GetUserSessionState(v31);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v28,
          v42,
          *(void **)(UserSessionState + 56744),
          4u,
          0x14u,
          0xAu,
          (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
          CurrentWin32kSessionId);
      }
      *(_DWORD *)(W32GetUserSessionState(v29) + 348) = 1;
    }
    tagTLBLOCK::_unnamed_type_list_::_unnamed_type_list_((tagTLBLOCK::_unnamed_type_list_ *)v55);
    if ( v46 )
    {
      Win32RawLockedItemBase<void,0,1,1,1>::ManualLock<void>(v55, v46, (__int64)Win32FreePool);
    }
    v33 = 0;
    if ( (unsigned int)Feature_AgentSessionsBaseSupport__private_IsEnabledDeviceUsageNoInline() && (a9 & 4) != 0 )
    {
      v33 = 2048;
    }
    v36 = xxxCreateWindowStation((__int64)&v58, 0, a2, v53, a4, a5, (__int64)v14, (__int64)v63, a8, v33, v27, &v45);
    v23 = 0LL;
    BugCheckParameter3 = 0LL;
    if ( v36 < 0 && (a9 & 2) != 0 )
    {
      *(_DWORD *)(W32GetUserSessionState(v35) + 348) = 0;
    }
    Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(v55, v34);
    Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>::~Win32RawLockedItemNoCleanup<tagINTDDEINFO,0>(v59, v37);
    Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(BugCheckParameter2, v38);
    if ( v36 < 0 )
    {
      v45 = 0LL;
      v39 = RtlNtStatusToDosError(v36);
      UserSetLastError(v39);
    }
    goto LABEL_51;
  }
  v45 = 0LL;
  UserSetLastError(87);
  v23 = (void *)v46;
LABEL_51:
  Win32FreePool(v14);
  if ( v23 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 851);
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
  v40 = v45;
  UserSessionSwitchLeaveCrit(v16, v15);
  return v40;
}
