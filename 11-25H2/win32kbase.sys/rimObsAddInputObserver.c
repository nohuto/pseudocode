/*
 * XREFs of rimObsAddInputObserver
 * Callers:
 *     NtRIMAddInputObserver
 *     RIMAddInputObserver
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerInputObserverObjectCreate
 *     RawInputManagerInputObserverObjectResolveHandle
 *     rimConvertUserToKernelEventHandle
 *     RIMLockExclusive
 *     rimObsCheckForRegistrationConflicts
 *     rimObsStartStopDeviceRead
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimObsAddInputObserver(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned int a8,
        HANDLE *a9)
{
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  int v10; // ebx
  int v11; // r12d
  __int64 UserSessionState; // rax
  char v13; // bl
  char v14; // r14
  __int64 v15; // rax
  char v17; // bl
  char v18; // r14
  void *v19; // r9
  char v20; // bl
  char v21; // r14
  __int64 v22; // rax
  char v23; // bl
  char v24; // r14
  void *v25; // r9
  char v26; // bl
  char v27; // r14
  void *v28; // r9
  __int64 v29; // rax
  _QWORD *v30; // rdx
  _QWORD *p_Callback; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  WPP_TRACE_CONTROL_BLOCK *v35; // rcx
  PVOID v36; // r13
  HANDLE v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  char v41; // r12
  __int64 v42; // rax
  char v43; // r12
  __int64 v44; // rax
  char v45; // r12
  __int64 v46; // rax
  char v47; // r12
  __int64 v48; // rax
  char v49; // r12
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdx
  char v53; // r14
  char v54; // r15
  __int64 v55; // rax
  PHANDLE v56; // [rsp+20h] [rbp-98h]
  __int64 v57; // [rsp+40h] [rbp-78h]
  char v58; // [rsp+60h] [rbp-58h]
  char v59; // [rsp+60h] [rbp-58h]
  char v60; // [rsp+61h] [rbp-57h]
  char v61; // [rsp+61h] [rbp-57h]
  int v62; // [rsp+64h] [rbp-54h]
  HANDLE Handle; // [rsp+68h] [rbp-50h] BYREF
  PVOID Object; // [rsp+70h] [rbp-48h] BYREF
  unsigned int v66; // [rsp+C8h] [rbp+10h]
  char v67; // [rsp+C8h] [rbp+10h]
  char v68; // [rsp+C8h] [rbp+10h]
  char v69; // [rsp+C8h] [rbp+10h]
  char v70; // [rsp+C8h] [rbp+10h]
  char v71; // [rsp+C8h] [rbp+10h]

  v66 = a2;
  if ( !a8 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1066);
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v9) = 0;
  }
  v58 = (char)v9;
  v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v9, a2);
    v10 = a7;
    v62 = a7;
    v11 = a6;
    WPP_RECORDER_AND_TRACE_SF_DDDD(
      WPP_GLOBAL_Control->Logger,
      v58,
      v60,
      *(void **)(UserSessionState + 56728),
      (__int64)v56,
      1u,
      0x3Cu,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
  }
  else
  {
    v10 = a7;
    v62 = a7;
    v11 = a6;
  }
  if ( v66 < 0x30 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v13 = 0;
    }
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56728),
        3u,
        1u,
        0x3Du,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    return 3221225507LL;
  }
  if ( !a1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v17 = 0;
    }
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        v19,
        3u,
        1u,
        0x3Eu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    return 3221225485LL;
  }
  if ( a5 > 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v20 = 0;
    }
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 56728),
        3u,
        1u,
        0x3Fu,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        a5);
    }
    return 3221225485LL;
  }
  if ( a5 == 2 )
  {
    if ( !v10 || !v11 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v26 = 0;
      }
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          v28,
          3u,
          1u,
          0x40u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      return 3221225485LL;
    }
    if ( v11 == 7 || v11 == 1 && (v10 == 6 || v10 == 2) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, a2) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          v25,
          3u,
          1u,
          0x41u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      return 3221225485LL;
    }
  }
  else
  {
    v11 = 0;
    v10 = 0;
    v62 = 0;
  }
  v29 = W32GetUserSessionState(v9, a2);
  RIMLockExclusive((PULONG_PTR)(v29 + 64));
  if ( rimObsCheckForRegistrationConflicts(a8, a5, v11, v10) )
  {
    Handle = (HANDLE)-1LL;
    KeEnterCriticalRegion();
    v32 = RawInputManagerInputObserverObjectCreate(a4, v33, v34, a4, &Handle);
    KeLeaveCriticalRegion();
    if ( v32 < 0 )
    {
      p_Callback = &WPP_GLOBAL_Control->Callback;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v47 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v47 = 0;
      }
      v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v47,
          v70,
          *(void **)(v48 + 56728),
          3u,
          1u,
          0x46u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    else
    {
      Object = 0LL;
      v32 = RawInputManagerInputObserverObjectResolveHandle((char *)Handle, (__int64)v30, a4, &Object);
      if ( v32 < 0 )
      {
        p_Callback = &WPP_GLOBAL_Control->Callback;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v45 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v45 = 0;
        }
        v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v45,
            v69,
            *(void **)(v46 + 56728),
            3u,
            1u,
            0x45u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
      }
      else
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (LOBYTE(v35) = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          LOBYTE(v35) = 0;
        }
        v59 = (char)v35;
        v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = Handle;
          v38 = W32GetUserSessionState(v35, v30);
          v36 = Object;
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v59,
            v61,
            *(void **)(v38 + 56728),
            4u,
            1u,
            0x42u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
            v37,
            Object);
        }
        else
        {
          v36 = Object;
        }
        *((_DWORD *)v36 + 18) = a4;
        *((_QWORD *)v36 + 12) = a1;
        *((_DWORD *)v36 + 26) = v66;
        *((_DWORD *)v36 + 27) = a5;
        *((_DWORD *)v36 + 28) = v11;
        *((_DWORD *)v36 + 29) = v62;
        *((_DWORD *)v36 + 30) = a8;
        v32 = rimConvertUserToKernelEventHandle(a3, (HANDLE *)v36 + 10);
        if ( v32 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v43 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v43 = 0;
          }
          v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v43,
              v68,
              *(void **)(v44 + 56728),
              3u,
              1u,
              0x44u,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
        }
        else
        {
          LOBYTE(v39) = 1;
          v32 = rimObsStartStopDeviceRead((__int64)v36, v39);
          if ( v32 < 0 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v41 = 0;
            }
            v67 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v42 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
              LODWORD(v57) = v32;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v41,
                v67,
                *(void **)(v42 + 56728),
                3u,
                1u,
                0x43u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                v57);
            }
          }
        }
        ObfDereferenceObject(v36);
      }
    }
    if ( v32 < 0 )
    {
      if ( Handle != (HANDLE)-1LL )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v49 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v49 = 0;
        }
        v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v50 = W32GetUserSessionState(WPP_GLOBAL_Control, v30);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v49,
            v71,
            *(void **)(v50 + 56728),
            3u,
            1u,
            0x48u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
        ObCloseHandle(Handle, a4);
      }
    }
    else if ( a4 )
    {
      v30 = a9;
      p_Callback = (_QWORD *)MmUserProbeAddress;
      if ( (unsigned __int64)a9 >= MmUserProbeAddress )
      {
        v30 = (_QWORD *)MmUserProbeAddress;
      }
      *v30 = Handle;
    }
    else
    {
      p_Callback = a9;
      *a9 = Handle;
    }
  }
  else
  {
    v32 = -1073741823;
  }
  v51 = W32GetUserSessionState(p_Callback, v30);
  RIMUnlockExclusive((unsigned __int64 *)(v51 + 64));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v53 = 0;
  }
  v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v52);
    LODWORD(v57) = v32;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v53,
      v54,
      *(void **)(v55 + 56728),
      4u,
      1u,
      0x49u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v57);
  }
  return (unsigned int)v32;
}
