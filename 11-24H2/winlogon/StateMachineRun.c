/*
 * XREFs of StateMachineRun @ 0x140061AE0
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     SignalManagerResetSignal @ 0x1400274B0 (SignalManagerResetSignal.c)
 *     SignalManagerGetSignal @ 0x140029860 (SignalManagerGetSignal.c)
 *     SignalManagerClearSignal @ 0x140029B70 (SignalManagerClearSignal.c)
 *     SignalManagerWaitForSignal @ 0x14002DC30 (SignalManagerWaitForSignal.c)
 *     StateMachineThreadContext_InitializeContextPool @ 0x14003EA54 (StateMachineThreadContext_InitializeContextPool.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     memset_0 @ 0x140066DC0 (memset_0.c)
 *     WPP_SF_q @ 0x14007633C (WPP_SF_q.c)
 *     Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline @ 0x1400A9B44 (Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StateMachineRun(__int64 a1, void *a2, _DWORD *a3)
{
  PRTL_CRITICAL_SECTION *v3; // r12
  int i; // r14d
  unsigned int v5; // ebx
  unsigned int v6; // esi
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // r13
  const BYTE *v11; // rcx
  __int64 v12; // rax
  int v14; // eax
  __int64 SessionId; // rcx
  int v16; // ebx
  unsigned int v17; // eax
  __int64 v18; // rdi
  __int128 v19; // xmm0
  HANDLE *v20; // r15
  void *v21; // xmm1_8
  _DWORD *v22; // rax
  _RTL_CRITICAL_SECTION *v23; // r14
  unsigned int *v24; // rbx
  unsigned int v25; // edi
  __int64 v26; // r15
  __int64 v27; // rdi
  HANDLE v28; // rcx
  CUser *v29; // rcx
  DWORD LastError; // eax
  void *v31; // r15
  CUser *v32; // r10
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // rdx
  PRTL_CRITICAL_SECTION v36; // r8
  __int64 v37; // rbx
  HANDLE *v38; // r15
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rdx
  __int64 j; // rbx
  __int64 v44; // r8
  __int64 v45; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE *v46; // [rsp+38h] [rbp-C8h]
  _DWORD *v47; // [rsp+40h] [rbp-C0h]
  void *v48; // [rsp+48h] [rbp-B8h]
  __int64 v49[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v50; // [rsp+60h] [rbp-A0h]
  __int64 v51[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  PRTL_CRITICAL_SECTION *v54; // [rsp+88h] [rbp-78h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v57; // [rsp+B0h] [rbp-50h]
  _OWORD v58[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+E0h] [rbp-20h]
  GUID ActivityId; // [rsp+F0h] [rbp-10h] BYREF
  void *UserData; // [rsp+100h] [rbp+0h] BYREF
  int v62; // [rsp+108h] [rbp+8h]
  int v63; // [rsp+10Ch] [rbp+Ch]
  void *v64; // [rsp+110h] [rbp+10h]
  int v65; // [rsp+118h] [rbp+18h]
  int v66; // [rsp+11Ch] [rbp+1Ch]
  const BYTE *v67; // [rsp+120h] [rbp+20h]
  int v68; // [rsp+128h] [rbp+28h]
  int v69; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]
  PTP_WORK pwk; // [rsp+140h] [rbp+40h] BYREF
  HANDLE hHandle[2]; // [rsp+148h] [rbp+48h]
  __int128 v74; // [rsp+158h] [rbp+58h]
  __int128 v75; // [rsp+168h] [rbp+68h]
  __int128 v76; // [rsp+178h] [rbp+78h]
  __int128 v77; // [rsp+188h] [rbp+88h]
  __int128 v78; // [rsp+198h] [rbp+98h]
  PTP_WORK v79; // [rsp+1A8h] [rbp+A8h] BYREF
  HANDLE hObject; // [rsp+1B0h] [rbp+B0h]
  PTP_WORK v81; // [rsp+210h] [rbp+110h]
  HANDLE v82; // [rsp+218h] [rbp+118h]
  PTP_WORK v83; // [rsp+278h] [rbp+178h]
  HANDLE v84; // [rsp+280h] [rbp+180h]
  PTP_WORK v85; // [rsp+2E0h] [rbp+1E0h]
  HANDLE v86; // [rsp+2E8h] [rbp+1E8h]

  v3 = (PRTL_CRITICAL_SECTION *)lpMem;
  v47 = a3;
  v48 = a2;
  v54 = (PRTL_CRITICAL_SECTION *)lpMem;
  v52 = 0LL;
  i = -1;
  v50 = 0LL;
  pwk = 0LL;
  v5 = 0;
  v45 = -1LL;
  *(_OWORD *)v51 = 0LL;
  v6 = 0;
  *(_OWORD *)v49 = 0LL;
  *(_OWORD *)hHandle = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  memset_0(&v79, 0, 0x1A0uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
  }
  v7 = StateMachineThreadContext_InitializeContextPool((char *)&pwk);
  v8 = v7;
  if ( v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
        v7);
    }
    return v8;
  }
  do
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
        v5);
    }
    v10 = *((_QWORD *)&v3[2]->DebugInfo + v5);
    if ( (unsigned int)Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline() )
    {
      ActivityId = 0LL;
      RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
      ActivityId = (GUID)g_TSActivityId;
      RtlReleaseResource(&g_TSActivityIdLock);
      if ( (unsigned int)dword_1400E1778 > 5 )
      {
        v11 = *(const BYTE **)v10;
        if ( *(_QWORD *)v10 )
        {
          v12 = -1LL;
          while ( *(_WORD *)&v11[2 * v12++ + 2] != 0 )
            ;
          v14 = 2 * v12 + 2;
        }
        else
        {
          v11 = &pPassword;
          v14 = 2;
        }
        v68 = v14;
        v67 = v11;
        v69 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        SessionId = NtCurrentPeb()->SessionId;
        v70 = &v53;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1400E1780;
        v53 = SessionId;
        v71 = 8LL;
        v62 = *(unsigned __int16 *)off_1400E1780;
        v63 = 2;
        v64 = &unk_1400CF2F7;
        v65 = 44;
        v66 = 1;
        LODWORD(v46) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
    }
    ++v6;
LABEL_28:
    v16 = 0;
    while ( 1 )
    {
      v17 = 0;
      if ( v6 != 5 )
        v17 = v6;
      v6 = v17;
      v18 = 13LL * v17;
      if ( !WaitForSingleObject(hHandle[v18], 0) )
        break;
      if ( (unsigned int)++v16 >= 5 )
      {
        Sleep(0x64u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
        }
        goto LABEL_28;
      }
    }
    v19 = *(_OWORD *)v51;
    v20 = &hHandle[v18 - 1];
    v21 = v52;
    v46 = v20;
    v20[5] = v48;
    v22 = v47;
    v20[4] = v3;
    v20[6] = 0LL;
    *((_DWORD *)v20 + 24) = i;
    *(_OWORD *)(v20 + 9) = v19;
    v20[11] = v21;
    if ( v22 )
      LODWORD(v22) = *v22;
    *((_DWORD *)v20 + 14) = (_DWORD)v22;
    if ( *(_QWORD *)(v10 + 8) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, v20);
      }
      (*(void (__fastcall **)(HANDLE *))(v10 + 8))(v20 + 4);
    }
    if ( *(_QWORD *)(v10 + 16) )
    {
      if ( !*(_QWORD *)(v10 + 24) )
      {
        v23 = *v3;
        v24 = *(unsigned int **)(v10 + 40);
        v25 = *(_DWORD *)(v10 + 32);
        RtlEnterCriticalSection(*v3);
        if ( v25 )
        {
          v26 = v25;
          do
          {
            v27 = *v24;
            if ( *((_DWORD *)v23[1].OwningThread + v27) && (v24[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
                  v27);
              }
              if ( NtCurrentPeb()->BeingDebugged )
                DebugBreak();
              SignalManagerClearSignal(v23, v27);
            }
            v24 += 3;
            --v26;
          }
          while ( v26 );
          v3 = v54;
          v20 = v46;
        }
        RtlLeaveCriticalSection(v23);
      }
      v28 = v20[1];
      v20[2] = (HANDLE)v10;
      if ( !ResetEvent(v28) )
      {
        v29 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_67;
        }
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
          LastError);
      }
      v29 = WPP_GLOBAL_Control;
LABEL_67:
      *((_DWORD *)v20 + 6) = -1;
      if ( v29 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v29 + 28) & 1) != 0 && *((_BYTE *)v29 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v29 + 2), 0x24u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
      SubmitThreadpoolWork((PTP_WORK)*v20);
    }
    v31 = v48;
    while ( 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
      }
      SignalManagerWaitForSignal(
        *v3,
        *(_DWORD *)(v10 + 32),
        *(_QWORD *)(v10 + 40),
        (__int64)v3[4],
        (_DWORD *)&v45 + 1,
        (__int64)v49);
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
        v32 = WPP_GLOBAL_Control;
      }
      v33 = HIDWORD(v45);
      v34 = 12LL * HIDWORD(v45);
      if ( (*(_DWORD *)(v34 + *(_QWORD *)(v10 + 40) + 8) & 1) == 0 )
        break;
      v56 = 0LL;
      v59 = 0LL;
      v57 = 0LL;
      memset(v58, 0, sizeof(v58));
      if ( v32 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v32 + 28) & 1) != 0 && *((_BYTE *)v32 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v32 + 2), 0x27u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
      v35 = *(_QWORD *)(v10 + 40);
      v36 = v3[4];
      *(_OWORD *)((char *)v58 + 8) = *(_OWORD *)v49;
      *(_QWORD *)&v56 = v3;
      *((_QWORD *)&v56 + 1) = v31;
      *(_QWORD *)&v57 = 0LL;
      *((_QWORD *)&v58[1] + 1) = v50;
      LODWORD(v59) = *(_DWORD *)(v35 + v34);
      v37 = *((_QWORD *)&v3[2]->DebugInfo + *(unsigned int *)(v35 + v34 + 4));
      SignalManagerResetSignal(*v3, *(_DWORD *)(v35 + v34), *((_QWORD *)&v36->DebugInfo + *(unsigned int *)(v35 + v34)));
      *((_DWORD *)v3 + 3 * *((unsigned int *)v3 + 39) + 16) = *(_DWORD *)(v34 + *(_QWORD *)(v10 + 40) + 4);
      *((_DWORD *)v3 + 3 * (unsigned int)(*((_DWORD *)v3 + 39))++ + 15) = *(_DWORD *)(v34 + *(_QWORD *)(v10 + 40));
      if ( *((_DWORD *)v3 + 39) == 8 )
        *((_DWORD *)v3 + 39) = 0;
      if ( *(_QWORD *)(v37 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, &v56);
        }
        (*(void (__fastcall **)(__int128 *))(v37 + 8))(&v56);
      }
    }
    v38 = v46;
    if ( *(_QWORD *)(v10 + 24) )
    {
      if ( v32 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v32 + 28) & 1) != 0 && *((_BYTE *)v32 + 25) >= 5u )
        WPP_SF_q(*((_QWORD *)v32 + 2), 40LL, &WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, v46);
      *((_DWORD *)v38 + 25) = *(_DWORD *)(v34 + *(_QWORD *)(v10 + 40));
      (*(void (__fastcall **)(HANDLE *))(v10 + 24))(v38 + 4);
      v32 = WPP_GLOBAL_Control;
    }
    if ( *(_QWORD *)(v10 + 16) )
    {
      if ( v32 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v32 + 28) & 1) != 0 && *((_BYTE *)v32 + 25) >= 5u )
        WPP_SF_q(*((_QWORD *)v32 + 2), 41LL, &WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, v38);
      WaitForSingleObject(v38[1], 0xFFFFFFFF);
    }
    SignalManagerGetSignal(*v3, *(_DWORD *)(v10 + 32), *(_QWORD *)(v10 + 40), (__int64)v3[4], &v45, (__int64)v51);
    v39 = (unsigned int)v45;
    if ( (_DWORD)v45 == -1 )
    {
      v39 = v33;
      LODWORD(v45) = v33;
      *(_OWORD *)v51 = *(_OWORD *)v49;
      v52 = v50;
    }
    v40 = 0LL;
    v41 = 12 * v39;
    for ( i = *(_DWORD *)(12 * v39 + *(_QWORD *)(v10 + 40));
          (unsigned int)v40 < *(_DWORD *)(v10 + 48);
          v40 = (unsigned int)(v40 + 1) )
    {
      v42 = *(unsigned int *)(*(_QWORD *)(v10 + 56) + 4 * v40);
      if ( (_DWORD)v42 != *(_DWORD *)(v41 + *(_QWORD *)(v10 + 40)) )
        SignalManagerResetSignal(*v3, v42, *((_QWORD *)&v3[4]->DebugInfo + v42));
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)v3 + 6); j = (unsigned int)(j + 1) )
    {
      v44 = *((_QWORD *)&v3[4]->DebugInfo + j);
      if ( (*(_BYTE *)(v44 + 8) & 1) != 0 )
        SignalManagerResetSignal(*v3, j, v44);
    }
    v5 = *(_DWORD *)(v41 + *(_QWORD *)(v10 + 40) + 4);
    if ( v47 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
          *((_DWORD *)v38 + 14));
      }
      *v47 = *((_DWORD *)v38 + 14);
    }
    *((_DWORD *)v3 + 3 * *((unsigned int *)v3 + 39) + 16) = v5;
    *((_DWORD *)v3 + 3 * (unsigned int)(*((_DWORD *)v3 + 39))++ + 15) = *(_DWORD *)(v41 + *(_QWORD *)(v10 + 40));
    if ( *((_DWORD *)v3 + 39) == 8 )
      *((_DWORD *)v3 + 39) = 0;
  }
  while ( v5 != -1 );
  if ( pwk )
  {
    CloseThreadpoolWork(pwk);
    pwk = 0LL;
  }
  if ( hHandle[0] )
  {
    CloseHandle(hHandle[0]);
    hHandle[0] = 0LL;
  }
  if ( v79 )
  {
    CloseThreadpoolWork(v79);
    v79 = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( v81 )
  {
    CloseThreadpoolWork(v81);
    v81 = 0LL;
  }
  if ( v82 )
  {
    CloseHandle(v82);
    v82 = 0LL;
  }
  if ( v83 )
  {
    CloseThreadpoolWork(v83);
    v83 = 0LL;
  }
  if ( v84 )
  {
    CloseHandle(v84);
    v84 = 0LL;
  }
  if ( v85 )
  {
    CloseThreadpoolWork(v85);
    v85 = 0LL;
  }
  if ( v86 )
    CloseHandle(v86);
  return 0LL;
}
