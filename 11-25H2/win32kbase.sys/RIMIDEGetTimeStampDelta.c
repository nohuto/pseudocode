/*
 * XREFs of RIMIDEGetTimeStampDelta
 * Callers:
 *     RIMIDEInjectHIDReportFromPointerInfo
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_didi
 *     WPP_RECORDER_AND_TRACE_SF_ii
 */

__int64 __fastcall RIMIDEGetTimeStampDelta(__int64 a1, POINTER_INFO *a2, unsigned int *a3)
{
  DWORD dwTime; // ebx
  __int64 v4; // rax
  UINT64 PerformanceCount; // r15
  int v6; // esi
  char v7; // bl
  char v8; // di
  __int64 v9; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r10
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // ebp
  char v17; // r14
  __int64 UserSessionState; // rax
  _UNKNOWN **v19; // rcx
  int v20; // r13d
  int v21; // eax
  char v22; // al
  __int64 v23; // rax
  unsigned int v24; // ebx
  LARGE_INTEGER PerformanceCounter; // rax
  int v26; // r8d
  DWORD v27; // eax
  int v28; // eax
  bool v29; // cl
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  unsigned int v33; // ecx
  char v34; // r12
  void *v35; // r9
  unsigned __int64 v36; // rax
  char v37; // r12
  void *v38; // r9
  __int64 v39; // [rsp+20h] [rbp-A8h]
  __int64 v40; // [rsp+28h] [rbp-A0h]
  __int64 v41; // [rsp+30h] [rbp-98h]
  __int64 v42; // [rsp+38h] [rbp-90h]
  int v43; // [rsp+60h] [rbp-68h]
  __int64 v44; // [rsp+68h] [rbp-60h]
  __int64 v45; // [rsp+70h] [rbp-58h]
  char v46; // [rsp+D0h] [rbp+8h]
  char v47; // [rsp+D0h] [rbp+8h]
  char v48; // [rsp+D0h] [rbp+8h]
  char v49; // [rsp+D8h] [rbp+10h]
  DWORD v51; // [rsp+E8h] [rbp+20h]

  dwTime = a2->dwTime;
  v4 = a1 + 256;
  PerformanceCount = a2->PerformanceCount;
  v51 = dwTime;
  v6 = 1;
  if ( !a1 )
  {
    v4 = 184LL;
  }
  if ( (*(_DWORD *)v4 & 0x80u) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 440);
    v12 = a1 + 552;
    if ( !a1 )
    {
      v12 = 480LL;
    }
    v13 = *(_QWORD *)(v11 + 48);
    v14 = *(_DWORD *)(v11 + 28);
    v43 = v14;
    v15 = *(_QWORD *)v12;
    v44 = *(_QWORD *)v12;
    v45 = v13;
    if ( !*(_DWORD *)(*(_QWORD *)v12 + 1024LL) )
    {
      *(_QWORD *)(v11 + 20) = 0LL;
      *(_DWORD *)(v11 + 28) = 0;
      *(_DWORD *)(v11 + 36) = 0;
      *(_QWORD *)(v11 + 40) = 0LL;
      *(_QWORD *)(v11 + 48) = 0LL;
      *(_DWORD *)(v11 + 56) = 0;
    }
    if ( dwTime && PerformanceCount || *(_DWORD *)(v11 + 20) && PerformanceCount || *(_QWORD *)(v11 + 40) && dwTime )
    {
      v16 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        LOBYTE(v6) = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_didi(
          WPP_GLOBAL_Control->Logger,
          v6,
          v17,
          *(void **)(UserSessionState + 20520),
          v39,
          v40,
          v41,
          v42);
      }
      return v16;
    }
    v16 = 1;
    v19 = &WPP_RECORDER_INITIALIZED;
    if ( PerformanceCount || *(_QWORD *)(v11 + 40) )
    {
      v20 = 0;
      if ( *(_DWORD *)(v15 + 1024) )
      {
        v28 = 0;
      }
      else
      {
        if ( !PerformanceCount )
        {
          goto LABEL_87;
        }
        v28 = 1;
      }
      if ( (v13 || PerformanceCount) && !v28 )
      {
        if ( !v13 && PerformanceCount && !*(_DWORD *)(v11 + 56) )
        {
          goto LABEL_69;
        }
        v29 = 1;
        if ( *(_DWORD *)(v15 + 24) == 7 )
        {
          v29 = *(_DWORD *)(v15 + 272) == 0;
        }
        if ( PerformanceCount == v13 || v29 && PerformanceCount - v13 > *(_QWORD *)(v15 + 816) )
        {
LABEL_69:
          v16 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v30 = 0;
          }
          v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
            WPP_RECORDER_AND_TRACE_SF_ii(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 20520),
              2u,
              1u,
              0x40u,
              (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
              PerformanceCount,
              v45);
          }
          return v16;
        }
      }
LABEL_51:
      if ( v20 )
      {
        v24 = 10 * (dwTime - *(_DWORD *)(v11 + 20));
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v26 = (unsigned __int64)(10000 * (PerformanceCounter.QuadPart % gliQpcFreq.QuadPart)) / gliQpcFreq.QuadPart
            + 10000 * (PerformanceCounter.QuadPart / gliQpcFreq.QuadPart);
        if ( !*(_DWORD *)(v44 + 1024) )
        {
          v27 = v51;
          v24 = 0;
          *(_DWORD *)(v11 + 20) = v51;
          *(_DWORD *)(v11 + 24) = v26;
LABEL_100:
          *(_DWORD *)(v11 + 32) = v24;
          if ( v20 )
          {
            if ( !v43 || v27 )
            {
              v6 = 0;
            }
            *(_DWORD *)(v11 + 36) = v6;
            *(_DWORD *)(v11 + 28) = v27;
          }
          else
          {
            if ( !v45 || PerformanceCount )
            {
              v6 = 0;
            }
            *(_DWORD *)(v11 + 56) = v6;
            *(_QWORD *)(v11 + 48) = PerformanceCount;
          }
          *a3 = v24;
          return v16;
        }
        if ( !v24 )
        {
          v33 = *(_DWORD *)(v11 + 32);
          v24 = v26 - *(_DWORD *)(v11 + 24);
          if ( v24 <= v33 )
          {
            if ( v33 - v24 >= 5 )
            {
              v16 = 0;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v34 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v34 = 0;
              }
              v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v35 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL) + 20520);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v34,
                  v47,
                  v35,
                  2u,
                  1u,
                  0x41u,
                  (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
              }
            }
            else
            {
              v24 = v33 + 1;
            }
          }
        }
LABEL_99:
        v27 = v51;
        goto LABEL_100;
      }
LABEL_87:
      if ( PerformanceCount <= *(_QWORD *)(v11 + 40) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2944);
      }
      v36 = 10000 * (PerformanceCount - *(_QWORD *)(v11 + 40)) / gliQpcFreq.QuadPart;
      v24 = v36;
      if ( *(_DWORD *)(v44 + 1024) )
      {
        if ( (_DWORD)v36 == *(_DWORD *)(v11 + 32) )
        {
          v16 = 0;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v37 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v37 = 0;
          }
          v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v37 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v38 = *(void **)(W32GetUserSessionState(
                               WPP_GLOBAL_Control,
                               10000 * (PerformanceCount - *(_QWORD *)(v11 + 40)) % gliQpcFreq.QuadPart)
                           + 20520);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v37,
              v48,
              v38,
              2u,
              1u,
              0x42u,
              (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
          }
        }
      }
      else
      {
        *(_QWORD *)(v11 + 40) = PerformanceCount;
        v24 = 0;
      }
      goto LABEL_99;
    }
    v20 = 1;
    if ( *(_DWORD *)(v15 + 1024) )
    {
      v21 = 0;
    }
    else
    {
      v21 = 1;
      if ( !dwTime )
      {
        goto LABEL_50;
      }
    }
    if ( (v14 || dwTime)
      && !v21
      && (!v14 && dwTime && !*(_DWORD *)(v11 + 36) || dwTime == v14 || dwTime - v14 > *(_DWORD *)(v15 + 808)) )
    {
      v16 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v22 = 0;
      }
      v46 = v22;
      v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        v23 = W32GetUserSessionState(v19, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_dd(
          WPP_GLOBAL_Control->Logger,
          v46,
          v49,
          *(void **)(v23 + 20520),
          2u,
          1u,
          0x3Fu,
          (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids,
          dwTime,
          v43);
      }
    }
LABEL_50:
    if ( !v16 )
    {
      return v16;
    }
    goto LABEL_51;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v7 = 0;
  }
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, 184LL);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 20520),
      2u,
      1u,
      0x3Du,
      (GUID *)&WPP_c3071aa19c713cc47215c91cfecbb82e_Traceguids);
  }
  return 0LL;
}
