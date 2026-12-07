/*
 * XREFs of rimObsDeliverInputToObserver
 * Callers:
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 * Callees:
 *     ?DeliverInputToObserver@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURawInputManagerInputObserverObject@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     rimObsCheckForExistingDeviceHandle
 *     rimObsCopyMessage
 *     rimObsPushInputMessage
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimObsDeliverInputToObserver(
        struct RIMDEV *a1,
        struct RawInputManagerInputObserverObject *a2,
        __int64 a3)
{
  char v5; // r12
  char v6; // bl
  char v7; // di
  __int64 UserSessionState; // rax
  struct RawInputManagerInputObserverObject **v9; // rdx
  __int64 v10; // r8
  char v11; // bl
  char v12; // di
  __int64 v13; // rax
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rdx
  struct RawInputManagerInputObserverObject *v17; // r14
  char v18; // bl
  char v19; // di
  __int64 v20; // rax
  char v21; // r13
  HANDLE v22; // rbx
  __int64 v23; // rax
  char v24; // bl
  char v25; // r14
  __int64 v26; // rax
  bool v27; // cf
  char v28; // bl
  char v29; // r14
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r12
  char *v33; // rax
  char v34; // bl
  char v35; // di
  __int64 v36; // rax
  void **v37; // r15
  __int64 v38; // rdx
  __int64 v39; // r8
  char v40; // di
  char v41; // r14
  int v42; // ebx
  __int64 v43; // rax
  unsigned int v44; // r9d
  int v45; // edx
  __int64 v46; // r8
  char v47; // bl
  char v48; // r14
  __int64 v49; // rax
  char v50; // bl
  char v51; // r14
  __int64 v52; // rax
  void *v53; // rcx
  char v54; // bl
  char v55; // di
  __int64 v56; // rax
  char v57; // bl
  char v58; // r14
  __int64 v59; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  char v62; // bl
  char v63; // si
  __int64 v64; // rax
  __int64 v66; // [rsp+40h] [rbp-49h]
  __int64 v67; // [rsp+48h] [rbp-41h]
  __int64 v68; // [rsp+50h] [rbp-39h] BYREF
  HANDLE v69; // [rsp+58h] [rbp-31h]
  __int64 v70; // [rsp+60h] [rbp-29h]
  __int64 v71; // [rsp+68h] [rbp-21h]
  __int64 v72; // [rsp+70h] [rbp-19h]
  char *v73; // [rsp+78h] [rbp-11h]
  __int64 v74; // [rsp+80h] [rbp-9h] BYREF
  int v75; // [rsp+88h] [rbp-1h]
  int v76; // [rsp+8Ch] [rbp+3h]
  __int128 v77; // [rsp+90h] [rbp+7h]
  __int128 v78; // [rsp+A0h] [rbp+17h]
  HANDLE Handle; // [rsp+F8h] [rbp+6Fh] BYREF

  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56728),
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1,
      a2);
  }
  InputTraceLogging::RIM::DeliverInputToObserver(a1, a2);
  RIMLockExclusive((PULONG_PTR)a2 + 22);
  Handle = rimObsCheckForExistingDeviceHandle((__int64)a2, *((PVOID *)a1 + 4));
  if ( Handle == (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56728),
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    v14 = ObOpenObjectByPointer(*((PVOID *)a1 + 4), 0, 0LL, 3u, ExRawInputManagerObjectType, 0, &Handle);
    if ( v14 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(v26 + 56728),
          3u,
          1u,
          0x18u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    else
    {
      v15 = Win32AllocPoolZInitImpl(256LL, 0x18uLL, 1701334866LL);
      v17 = (struct RawInputManagerInputObserverObject *)v15;
      if ( !v15 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v18 = 0;
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(v20 + 56728),
            2u,
            1u,
            0x16u,
            (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
        }
        v14 = -1073741670;
        ObCloseHandle(Handle, *((_BYTE *)a2 + 72));
        goto LABEL_112;
      }
      *(_QWORD *)(v15 + 16) = Handle;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v5 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = Handle;
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v5,
          v21,
          *(void **)(v23 + 56728),
          4u,
          1u,
          0x17u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
          v22);
      }
      v9 = (struct RawInputManagerInputObserverObject **)*((_QWORD *)a2 + 17);
      if ( *v9 != (struct RawInputManagerInputObserverObject *)((char *)a2 + 128) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v17 = (char *)a2 + 128;
      *((_QWORD *)v17 + 1) = v9;
      *v9 = v17;
      *((_QWORD *)a2 + 17) = v17;
    }
    if ( v14 < 0 )
    {
      goto LABEL_112;
    }
  }
  v27 = *((_DWORD *)a2 + 26) < 0x30u;
  HIDWORD(v68) = 0;
  HIDWORD(v70) = 0;
  HIDWORD(v72) = 0;
  if ( v27 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 515);
  }
  v14 = *((_DWORD *)a1 + 60);
  if ( v14 >= 0 )
  {
    if ( *((_QWORD *)a1 + 31) > 0xFFFFFFCFuLL )
    {
      v14 = -1073741675;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 56728),
          3u,
          1u,
          0x19u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      goto LABEL_112;
    }
    v31 = *((unsigned int *)a1 + 12);
    v32 = *((_QWORD *)a1 + 31) + 48LL;
    v71 = *((_QWORD *)a1 + 31);
    v69 = Handle;
    LODWORD(v68) = 0;
    LODWORD(v70) = v14;
    LODWORD(v72) = v31;
    v73 = 0LL;
    if ( (_DWORD)v31 )
    {
      v31 = (unsigned int)(v31 - 1);
      if ( (_DWORD)v31 )
      {
        if ( (_DWORD)v31 == 1 )
        {
          v73 = *(char **)(*((_QWORD *)a1 + 58) + 24LL);
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 563);
        }
LABEL_63:
        if ( *((_DWORD *)a2 + 22) == 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v34 = 0;
          }
          v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v34,
              v35,
              *(void **)(v36 + 56728),
              4u,
              1u,
              0x1Bu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          v37 = (void **)*((_QWORD *)a2 + 12);
          v14 = rimObsCopyMessage((int *)&v68, *((_DWORD *)a2 + 18), v37, *((_DWORD *)a2 + 26));
          if ( v14 == -1073741789 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v40 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v40 = 0;
            }
            v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v42 = *((_DWORD *)a2 + 26);
              v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, v39);
              LODWORD(v67) = v32;
              LODWORD(v66) = v42;
              WPP_RECORDER_AND_TRACE_SF_dd(
                WPP_GLOBAL_Control->Logger,
                v40,
                v41,
                *(void **)(v43 + 56728),
                3u,
                1u,
                0x1Cu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                v66,
                v67,
                v68,
                v69,
                v70,
                v71,
                v72,
                v73);
            }
            v44 = *((_DWORD *)a2 + 26);
            v45 = *((_DWORD *)a2 + 18);
            v74 = 1LL;
            v75 = 0;
            v76 = v32;
            v77 = 0LL;
            v78 = 0LL;
            rimObsCopyMessage((int *)&v74, v45, v37, v44);
            v14 = rimObsPushInputMessage((__int64)a2, (__int64)&v68, v46);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v47 = 0;
            }
            v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, v39);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v47,
                v48,
                *(void **)(v49 + 56728),
                4u,
                1u,
                0x1Du,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v50 = 0;
          }
          v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v38, v39);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v50,
              v51,
              *(void **)(v52 + 56728),
              4u,
              1u,
              0x1Eu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          v53 = (void *)*((_QWORD *)a2 + 10);
          *((_DWORD *)a2 + 22) = 0;
          ZwSetEvent(v53, 0LL);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v54 = 0;
          }
          v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v54,
              v55,
              *(void **)(v56 + 56728),
              4u,
              1u,
              0x1Fu,
              (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
          }
          v14 = rimObsPushInputMessage((__int64)a2, (__int64)&v68, v10);
          if ( v14 == -1073741756 )
          {
            v14 = 0;
          }
        }
        goto LABEL_112;
      }
      v33 = (char *)a1 + 504;
    }
    else
    {
      v33 = (char *)a1 + 476;
    }
    v73 = v33;
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v57 = 1, WPP_GLOBAL_Control->Level < 3u) )
  {
    v57 = 0;
  }
  v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
    LODWORD(v66) = v14;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v57,
      v58,
      *(void **)(v59 + 56728),
      3u,
      1u,
      0x1Au,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v66);
  }
LABEL_112:
  RIMUnlockExclusive((unsigned __int64 *)a2 + 22);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v62 = 0;
  }
  v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v60, v61);
    LODWORD(v66) = v14;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v62,
      v63,
      *(void **)(v64 + 56728),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v66);
  }
  return (unsigned int)v14;
}
