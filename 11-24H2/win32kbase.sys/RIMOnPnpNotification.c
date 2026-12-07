/*
 * XREFs of RIMOnPnpNotification
 * Callers:
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     NtRIMOnPnpNotification
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     rimDoRimDevChange
 *     rimDoScheduledUserModeRimPnpRegistration
 *     RIMFreeDev
 *     RIMLockExclusive
 *     rimOnPnpRemoveComplete
 *     rimProcessAnyQueuedCompleteFrames
 *     RIMSignalAllPriorPnpWorkToCompleteWaiters
 *     rimSignalReadComplete
 *     rimStackAttachAndProcessInput
 *     RIMStartDeviceSpecificRead
 *     RIMTransferInjectionDeviceDataFifoToDataBuffer
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqSd
 */

__int64 __fastcall RIMOnPnpNotification(char *a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  char v5; // di
  __int64 UserSessionState; // rax
  unsigned int v7; // r12d
  char *v8; // rsi
  unsigned __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // bl
  char v13; // bp
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  __int64 i; // rbx
  int v21; // eax
  unsigned __int64 *v22; // r14
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rbx
  int v26; // eax
  char v27; // di
  char v28; // bp
  __int64 v29; // rax
  WPP_TRACE_CONTROL_BLOCK *v30; // rdx
  __int64 v31; // r8
  __int64 j; // rbx
  int v33; // eax
  __int64 v34; // rcx
  NTSTATUS v35; // r14d
  char v36; // di
  char v37; // bp
  __int64 v38; // rax
  char v39; // di
  char v40; // bp
  __int64 v41; // rax
  unsigned int v42; // eax
  int v43; // eax
  __int64 k; // rbx
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // r8
  WPP_TRACE_CONTROL_BLOCK *v48; // rcx
  char v49; // di
  char v50; // bp
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 m; // rbx
  char v54; // di
  char v55; // bp
  __int64 v56; // rax
  __int64 n; // rbx
  int v58; // eax
  char v59; // di
  char v60; // bp
  __int64 v61; // rax
  char v62; // di
  char v63; // bp
  __int64 v64; // rax
  unsigned int v65; // eax
  unsigned __int64 v66; // rax
  __int64 v67; // rbp
  char v68; // bl
  char v69; // di
  __int64 v70; // rax
  char v71; // r14
  char v72; // r15
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rax
  int v77; // eax
  struct _KTHREAD *v78; // rcx
  __int64 v79; // rdx
  __int64 v80; // r8
  char v81; // bl
  char v82; // di
  __int64 v83; // rax
  char v84; // bl
  char v85; // di
  __int64 v86; // rax
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-88h]
  __int64 AccessMode; // [rsp+28h] [rbp-80h]
  PHANDLE Handle; // [rsp+30h] [rbp-78h]
  __int64 v91; // [rsp+38h] [rbp-70h]
  __int64 v92; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+68h] [rbp-40h] BYREF
  int v94; // [rsp+B8h] [rbp+10h]

  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  v5 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      v5,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x32u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v94 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &Object);
  v7 = v94;
  if ( v94 < 0 )
  {
    LODWORD(v92) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"win32kbase.sys",
      400LL,
      (__int64)a1,
      (__int64)Object,
      0LL,
      0LL,
      0LL,
      0LL,
      v92);
  }
  else
  {
    v8 = (char *)Object;
    v9 = (unsigned __int64 *)((char *)Object + 104);
    RIMLockExclusive((PULONG_PTR)Object + 13);
    if ( v8[81] || v8[82] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v81 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v81 = 0;
      }
      v82 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v81 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v81,
          v82,
          *(void **)(v83 + 20520),
          3u,
          1u,
          0x3Eu,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      KeBugCheckEx(0x164u, 0x111uLL, (ULONG_PTR)v8, 0LL, 0LL);
    }
    if ( v8[392] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 20520),
          4u,
          1u,
          0x33u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
          v8);
      }
      v8[392] = 0;
      RIMUnlockExclusive(v9);
      v94 = rimDoScheduledUserModeRimPnpRegistration((_DRIVER_OBJECT **)v8, v15, v16);
      RIMLockExclusive(v9);
    }
    if ( v8[393] )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v17 = 0;
      }
      v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 20520),
          4u,
          1u,
          0x34u,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
          v8);
      }
      v8[393] = 0;
      if ( *((_DWORD *)v8 + 264) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1671);
      }
      for ( i = *((_QWORD *)v8 + 53); i; i = *(_QWORD *)(i + 40) )
      {
        v21 = *(_DWORD *)(i + 168);
        if ( (v21 & 0x2000) == 0 && (v21 & 0x400) == 0 )
        {
          *(_DWORD *)(i + 168) = v21 | 8;
          rimOnPnpRemoveComplete((__int64)v8, i, v11);
        }
      }
    }
    v22 = (unsigned __int64 *)(v8 + 760);
    RIMLockExclusive((PULONG_PTR)v8 + 95);
    v25 = *((_QWORD *)v8 + 53);
    if ( v25 )
    {
      do
      {
        v26 = *(_DWORD *)(v25 + 168);
        if ( (v26 & 0x2000) == 0 && *(_BYTE *)(v25 + 188) && (v26 & 0x80u) == 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v27 = 0;
          }
          v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v23, v24);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              *(void **)(v29 + 20520),
              4u,
              1u,
              0x35u,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
              v8,
              v25);
          }
          RIMStartDeviceSpecificRead((__int64)v8, v25, v24);
        }
        v25 = *(_QWORD *)(v25 + 40);
      }
      while ( v25 );
      v22 = (unsigned __int64 *)(v8 + 760);
    }
    RIMUnlockExclusive(v22);
    for ( j = *((_QWORD *)v8 + 53); j; j = *(_QWORD *)(j + 40) )
    {
      if ( *((_QWORD *)v8 + 104) || *((_DWORD *)v8 + 264) )
      {
        v33 = *(_DWORD *)(j + 168);
        if ( (v33 & 0x2000) != 0 && (v33 & 0x80000) != 0 )
        {
          if ( *(_QWORD *)(j + 328) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1726);
          }
          if ( *((_DWORD *)v8 + 264)
            || (v35 = ObOpenObjectByPointer(
                        *(PVOID *)(j + 32),
                        0,
                        0LL,
                        3u,
                        ExRawInputManagerObjectType,
                        0,
                        (PHANDLE)(j + 328)),
                v35 >= 0) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v39 = 0;
            }
            v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v39,
                v40,
                *(void **)(v41 + 20520),
                4u,
                1u,
                0x36u,
                (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
                v8,
                j);
            }
            rimDoRimDevChange((__int64)v8, j, 2LL);
            v42 = *(_DWORD *)(j + 168) & 0xFFF7FFFF;
            *(_DWORD *)(j + 168) = v42;
            if ( *((_DWORD *)v8 + 264) )
            {
              v42 |= 0x1000000u;
            }
            v43 = v42 | 0x4000000;
            *(_DWORD *)(j + 168) = v43;
            if ( (v43 & 0x400) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1765);
            }
          }
          else
          {
            v30 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (v34 = WPP_GLOBAL_Control->Flags[0], (v34 & 1) == 0)
              || (v36 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v36 = 0;
            }
            v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v38 = W32GetUserSessionState(v34, WPP_GLOBAL_Control, v31);
              LODWORD(v92) = v35;
              WPP_RECORDER_AND_TRACE_SF_d(
                WPP_GLOBAL_Control->Logger,
                v36,
                v37,
                *(void **)(v38 + 20520),
                3u,
                1u,
                0x37u,
                (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
                v92);
            }
          }
        }
      }
    }
    for ( k = *((_QWORD *)v8 + 53); k; k = *(_QWORD *)(k + 40) )
    {
      if ( *((_QWORD *)v8 + 104) || *((_DWORD *)v8 + 264) )
      {
        v45 = *(_DWORD *)(k + 168);
        if ( (v45 & 0x2000) != 0 && (v45 & 0x4000000) != 0 )
        {
          *(_DWORD *)(k + 168) = v45 & 0xFBFFFFFF;
          RIMLockExclusive((PULONG_PTR)v8 + 95);
          if ( (*(_DWORD *)(k + 168) & 0x400) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1790);
          }
          v48 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v49 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v49 = 0;
          }
          v50 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v49 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v46, v47);
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v49,
              v50,
              *(void **)(v51 + 20520),
              4u,
              1u,
              0x38u,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
              v8,
              k);
          }
          if ( (*(_DWORD *)(k + 184) & 0x80u) == 0 )
          {
            if ( v8[776] && *(_DWORD *)(k + 48) <= 1u )
            {
              if ( (*(_DWORD *)(k + 168) & 0x2000) != 0 )
              {
                RIMTransferInjectionDeviceDataFifoToDataBuffer((__int64)v48, k);
              }
              v8[776] = 0;
              v52 = k + 504;
              if ( *(_DWORD *)(k + 48) != 1 )
              {
                v52 = k + 476;
              }
              rimStackAttachAndProcessInput((__int64)v8, k, v52, (__m128i *)(k + 240), 0);
              rimSignalReadComplete(
                (struct RawInputManagerObject *)v8,
                (struct RIMDEV *)k,
                (struct _IO_STATUS_BLOCK *)(k + 240));
            }
          }
          else
          {
            rimProcessAnyQueuedCompleteFrames((struct RawInputManagerObject *)v8, k, v47);
          }
          RIMUnlockExclusive((unsigned __int64 *)v8 + 95);
        }
      }
    }
    for ( m = *((_QWORD *)v8 + 53); m; m = *(_QWORD *)(m + 40) )
    {
      if ( (*((_QWORD *)v8 + 104) || *((_DWORD *)v8 + 264)) && (*(_DWORD *)(m + 168) & 0x200000) != 0 )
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
          v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v54,
            v55,
            *(void **)(v56 + 20520),
            4u,
            1u,
            0x39u,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
            v8,
            m);
        }
        rimDoRimDevChange((__int64)v8, m, 5LL);
        *(_DWORD *)(m + 168) &= ~0x200000u;
      }
    }
LABEL_116:
    for ( n = *((_QWORD *)v8 + 53); n; n = *(_QWORD *)(n + 40) )
    {
      if ( *((_QWORD *)v8 + 104) || *((_DWORD *)v8 + 264) )
      {
        v58 = *(_DWORD *)(n + 168);
        if ( (v58 & 0x2000) != 0 && (v58 & 0x100000) != 0 )
        {
          if ( *(_QWORD *)(n + 328) || *((_DWORD *)v8 + 264) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v62 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v62 = 0;
            }
            v63 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v62 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v64 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31);
              HIDWORD(v92) = HIDWORD(v8);
              WPP_RECORDER_AND_TRACE_SF_qq(
                WPP_GLOBAL_Control->Logger,
                v62,
                v63,
                *(void **)(v64 + 20520),
                4u,
                1u,
                0x3Au,
                (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
            }
            rimDoRimDevChange((__int64)v8, n, 3LL);
            v65 = *(_DWORD *)(n + 168) & 0xFFEFFFFF;
            *(_DWORD *)(n + 168) = v65;
            if ( *((_DWORD *)v8 + 264) )
            {
              *(_DWORD *)(n + 168) = v65 | 0x2000000;
              if ( *(_QWORD *)(n + 328) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1876);
              }
            }
            else
            {
              NtClose(*(HANDLE *)(n + 328));
            }
            v66 = *(_QWORD *)(n + 32);
            *(_QWORD *)(n + 328) = 0LL;
            RIMFreeDev(
              (struct RawInputManagerObject *)v8,
              (struct _GUID *)((v66 + 72) & ((unsigned __int128)-(__int128)v66 >> 64)));
            goto LABEL_116;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v59 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v59 = 0;
          }
          v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v59 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v61 = W32GetUserSessionState(WPP_GLOBAL_Control, v30, v31);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v59,
              v60,
              *(void **)(v61 + 20520),
              3u,
              1u,
              0x3Bu,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
          }
        }
      }
    }
    v67 = *((_QWORD *)v8 + 53);
    v7 = v94;
    if ( v67 )
    {
      do
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v68 = 0;
        }
        v30 = (WPP_TRACE_CONTROL_BLOCK *)&WPP_RECORDER_INITIALIZED;
        v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v70 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v31);
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v68,
            v69,
            *(void **)(v70 + 20520),
            4u,
            1u,
            0x3Cu,
            (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
            v8,
            v67);
          v30 = (WPP_TRACE_CONTROL_BLOCK *)&WPP_RECORDER_INITIALIZED;
        }
        if ( (*(_DWORD *)(v67 + 168) & 0x10) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v71 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v71 = 0;
          }
          v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            RimDeviceTypeToRimInputType(v67, *(_DWORD *)(v67 + 48));
            v76 = W32GetUserSessionState(v74, v73, v75);
            HIDWORD(v92) = HIDWORD(v8);
            WPP_RECORDER_AND_TRACE_SF_qqSd(
              WPP_GLOBAL_Control->Logger,
              v71,
              v72,
              *(void **)(v76 + 20520),
              (__int64)ObjectType,
              AccessMode,
              (__int64)Handle,
              v91);
          }
          v77 = *(_DWORD *)(v67 + 168);
          if ( (v77 & 0x20) != 0 && (v77 & 0x40) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1916);
          }
          if ( (*(_DWORD *)(v67 + 168) & 0x2000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1917);
          }
          v78 = *(struct _KTHREAD **)(v67 + 296);
          if ( !v78 || (v8 = (char *)Object, v78 == KeGetCurrentThread()) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1920);
          }
          RIMDoOnPnpNotification((struct RawInputManagerObject *)v8, (struct _GUID *)v67);
          *(_DWORD *)(v67 + 168) &= ~0x10u;
          KeSetEvent(*(PRKEVENT *)(v67 + 336), 1, 0);
        }
        v67 = *(_QWORD *)(v67 + 40);
      }
      while ( v67 );
      v7 = v94;
    }
    RIMSignalAllPriorPnpWorkToCompleteWaiters((__int64)v8, (__int64)v30, v31);
    RIMUnlockExclusive((unsigned __int64 *)v8 + 13);
    ObfDereferenceObject(v8);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v84 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v84 = 0;
  }
  v85 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v84 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v86 = W32GetUserSessionState(WPP_GLOBAL_Control, v79, v80);
    LODWORD(v92) = v7;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v84,
      v85,
      *(void **)(v86 + 20520),
      4u,
      1u,
      0x3Fu,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v92);
  }
  return v7;
}
