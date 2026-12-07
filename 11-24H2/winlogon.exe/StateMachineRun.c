/*
 * XREFs of StateMachineRun
 * Callers:
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     SignalManagerClearSignal
 *     SignalManagerGetSignal
 *     SignalManagerResetSignal
 *     SignalManagerWaitForSignal
 *     StateMachineThreadContext_InitializeContextPool
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall StateMachineRun(__int64 a1, void *a2, _DWORD *a3)
{
  PRTL_CRITICAL_SECTION *v3; // r12
  int i; // r14d
  unsigned int v5; // ebx
  unsigned int v6; // esi
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edi
  __int64 v13; // r13
  const BYTE *v14; // rcx
  __int64 v15; // rax
  int v17; // eax
  __int64 SessionId; // rcx
  int v19; // ebx
  unsigned int v20; // eax
  __int64 v21; // rdi
  __int128 v22; // xmm0
  HANDLE *v23; // r15
  void *v24; // xmm1_8
  _DWORD *v25; // rax
  _RTL_CRITICAL_SECTION *v26; // r14
  unsigned int *v27; // rbx
  unsigned int v28; // edi
  __int64 v29; // r15
  __int64 v30; // rdi
  HANDLE v31; // rcx
  CUser *v32; // rcx
  DWORD LastError; // eax
  void *v34; // r15
  CUser *v35; // r10
  __int64 v36; // rbx
  __int64 v37; // rdi
  __int64 v38; // rdx
  PRTL_CRITICAL_SECTION v39; // r8
  __int64 v40; // rbx
  HANDLE *v41; // r15
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rdx
  __int64 j; // rbx
  __int64 v47; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE *v48; // [rsp+38h] [rbp-C8h]
  _DWORD *v49; // [rsp+40h] [rbp-C0h]
  void *v50; // [rsp+48h] [rbp-B8h]
  __int64 v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v52; // [rsp+60h] [rbp-A0h]
  __int64 v53[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v54; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  PRTL_CRITICAL_SECTION *v56; // [rsp+88h] [rbp-78h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  __int128 v58; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v59; // [rsp+B0h] [rbp-50h]
  _OWORD v60[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-20h]
  GUID ActivityId; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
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
  v49 = a3;
  v50 = a2;
  v56 = (PRTL_CRITICAL_SECTION *)lpMem;
  v54 = 0LL;
  i = -1;
  v52 = 0LL;
  pwk = 0LL;
  v5 = 0;
  v47 = -1LL;
  *(_OWORD *)v53 = 0LL;
  v6 = 0;
  *(_OWORD *)v51 = 0LL;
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
  v11 = v7;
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
    return v11;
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
    v13 = *((_QWORD *)&v3[2]->DebugInfo + v5);
    if ( (unsigned int)Feature_WinlogonStateTrace__private_IsEnabledDeviceUsageNoInline(v5, v8, v9, v10) )
    {
      ActivityId = 0LL;
      RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
      ActivityId = (GUID)g_TSActivityId;
      RtlReleaseResource(&g_TSActivityIdLock);
      if ( (unsigned int)dword_1400E1778 > 5 )
      {
        v14 = *(const BYTE **)v13;
        if ( *(_QWORD *)v13 )
        {
          v15 = -1LL;
          while ( *(_WORD *)&v14[2 * v15++ + 2] != 0 )
          {
            ;
          }
          v17 = 2 * v15 + 2;
        }
        else
        {
          v14 = &pPassword;
          v17 = 2;
        }
        v68 = v17;
        v67 = v14;
        v69 = 0;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0LL;
        SessionId = NtCurrentPeb()->SessionId;
        v70 = &v55;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1400E1780;
        v55 = SessionId;
        v71 = 8LL;
        UserData.Size = *(unsigned __int16 *)off_1400E1780;
        UserData.Reserved = 2;
        v64 = &unk_1400CF2F7;
        v65 = 44;
        v66 = 1;
        LODWORD(v48) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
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
    v19 = 0;
    while ( 1 )
    {
      v20 = 0;
      if ( v6 != 5 )
      {
        v20 = v6;
      }
      v6 = v20;
      v21 = 13LL * v20;
      if ( !WaitForSingleObject(hHandle[v21], 0) )
      {
        break;
      }
      if ( (unsigned int)++v19 >= 5 )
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
    v22 = *(_OWORD *)v53;
    v23 = &hHandle[v21 - 1];
    v24 = v54;
    v48 = v23;
    v23[5] = v50;
    v25 = v49;
    v23[4] = v3;
    v23[6] = 0LL;
    *((_DWORD *)v23 + 24) = i;
    *(_OWORD *)(v23 + 9) = v22;
    v23[11] = v24;
    if ( v25 )
    {
      LODWORD(v25) = *v25;
    }
    *((_DWORD *)v23 + 14) = (_DWORD)v25;
    if ( *(_QWORD *)(v13 + 8) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
          v23);
      }
      (*(void (__fastcall **)(HANDLE *))(v13 + 8))(v23 + 4);
    }
    if ( *(_QWORD *)(v13 + 16) )
    {
      if ( !*(_QWORD *)(v13 + 24) )
      {
        v26 = *v3;
        v27 = *(unsigned int **)(v13 + 40);
        v28 = *(_DWORD *)(v13 + 32);
        RtlEnterCriticalSection(*v3);
        if ( v28 )
        {
          v29 = v28;
          do
          {
            v30 = *v27;
            if ( *((_DWORD *)v26[1].OwningThread + v30) && (v27[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
                  v30);
              }
              if ( NtCurrentPeb()->BeingDebugged )
              {
                DebugBreak();
              }
              SignalManagerClearSignal(v26, v30);
            }
            v27 += 3;
            --v29;
          }
          while ( v29 );
          v3 = v56;
          v23 = v48;
        }
        RtlLeaveCriticalSection(v26);
      }
      v31 = v23[1];
      v23[2] = (HANDLE)v13;
      if ( !ResetEvent(v31) )
      {
        v32 = WPP_GLOBAL_Control;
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
      v32 = WPP_GLOBAL_Control;
LABEL_67:
      *((_DWORD *)v23 + 6) = -1;
      if ( v32 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v32 + 28) & 1) != 0 && *((_BYTE *)v32 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v32 + 2), 0x24u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
      }
      SubmitThreadpoolWork((PTP_WORK)*v23);
    }
    v34 = v50;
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
        *(_DWORD *)(v13 + 32),
        *(_QWORD *)(v13 + 40),
        (__int64)v3[4],
        (_DWORD *)&v47 + 1,
        (__int64)v51);
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
        v35 = WPP_GLOBAL_Control;
      }
      v36 = HIDWORD(v47);
      v37 = 12LL * HIDWORD(v47);
      if ( (*(_DWORD *)(v37 + *(_QWORD *)(v13 + 40) + 8) & 1) == 0 )
      {
        break;
      }
      v58 = 0LL;
      v61 = 0LL;
      v59 = 0LL;
      memset(v60, 0, sizeof(v60));
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v35 + 28) & 1) != 0 && *((_BYTE *)v35 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v35 + 2), 0x27u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids);
      }
      v38 = *(_QWORD *)(v13 + 40);
      v39 = v3[4];
      *(_OWORD *)((char *)v60 + 8) = *(_OWORD *)v51;
      *(_QWORD *)&v58 = v3;
      *((_QWORD *)&v58 + 1) = v34;
      *(_QWORD *)&v59 = 0LL;
      *((_QWORD *)&v60[1] + 1) = v52;
      LODWORD(v61) = *(_DWORD *)(v38 + v37);
      v40 = *((_QWORD *)&v3[2]->DebugInfo + *(unsigned int *)(v38 + v37 + 4));
      SignalManagerResetSignal(*v3, *(_DWORD *)(v38 + v37), *((_QWORD *)&v39->DebugInfo + *(unsigned int *)(v38 + v37)));
      *((_DWORD *)v3 + 3 * *((unsigned int *)v3 + 39) + 16) = *(_DWORD *)(v37 + *(_QWORD *)(v13 + 40) + 4);
      *((_DWORD *)v3 + 3 * (unsigned int)(*((_DWORD *)v3 + 39))++ + 15) = *(_DWORD *)(v37 + *(_QWORD *)(v13 + 40));
      if ( *((_DWORD *)v3 + 39) == 8 )
      {
        *((_DWORD *)v3 + 39) = 0;
      }
      if ( *(_QWORD *)(v40 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
            &v58);
        }
        (*(void (__fastcall **)(__int128 *))(v40 + 8))(&v58);
      }
    }
    v41 = v48;
    if ( *(_QWORD *)(v13 + 24) )
    {
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v35 + 28) & 1) != 0 && *((_BYTE *)v35 + 25) >= 5u )
      {
        WPP_SF_q(*((_QWORD *)v35 + 2), 0x28u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, v48);
      }
      *((_DWORD *)v41 + 25) = *(_DWORD *)(v37 + *(_QWORD *)(v13 + 40));
      (*(void (__fastcall **)(HANDLE *))(v13 + 24))(v41 + 4);
      v35 = WPP_GLOBAL_Control;
    }
    if ( *(_QWORD *)(v13 + 16) )
    {
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v35 + 28) & 1) != 0 && *((_BYTE *)v35 + 25) >= 5u )
      {
        WPP_SF_q(*((_QWORD *)v35 + 2), 0x29u, (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids, v41);
      }
      WaitForSingleObject(v41[1], 0xFFFFFFFF);
    }
    SignalManagerGetSignal(*v3, *(_DWORD *)(v13 + 32), *(_QWORD *)(v13 + 40), (__int64)v3[4], &v47, (__int64)v53);
    v42 = (unsigned int)v47;
    if ( (_DWORD)v47 == -1 )
    {
      v42 = v36;
      LODWORD(v47) = v36;
      *(_OWORD *)v53 = *(_OWORD *)v51;
      v54 = v52;
    }
    v43 = 0LL;
    v44 = 12 * v42;
    for ( i = *(_DWORD *)(12 * v42 + *(_QWORD *)(v13 + 40));
          (unsigned int)v43 < *(_DWORD *)(v13 + 48);
          v43 = (unsigned int)(v43 + 1) )
    {
      v45 = *(unsigned int *)(*(_QWORD *)(v13 + 56) + 4 * v43);
      if ( (_DWORD)v45 != *(_DWORD *)(v44 + *(_QWORD *)(v13 + 40)) )
      {
        SignalManagerResetSignal(*v3, v45, *((_QWORD *)&v3[4]->DebugInfo + v45));
      }
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)v3 + 6); j = (unsigned int)(j + 1) )
    {
      v9 = *((_QWORD *)&v3[4]->DebugInfo + j);
      if ( (*(_BYTE *)(v9 + 8) & 1) != 0 )
      {
        SignalManagerResetSignal(*v3, j, v9);
      }
    }
    v5 = *(_DWORD *)(v44 + *(_QWORD *)(v13 + 40) + 4);
    if ( v49 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          (__int64)&WPP_f2e01b7621ca3bcfa24541a0811d71c2_Traceguids,
          *((_DWORD *)v41 + 14));
      }
      *v49 = *((_DWORD *)v41 + 14);
    }
    *((_DWORD *)v3 + 3 * *((unsigned int *)v3 + 39) + 16) = v5;
    v8 = *(_QWORD *)(v13 + 40);
    *((_DWORD *)v3 + 3 * (unsigned int)(*((_DWORD *)v3 + 39))++ + 15) = *(_DWORD *)(v44 + v8);
    if ( *((_DWORD *)v3 + 39) == 8 )
    {
      *((_DWORD *)v3 + 39) = 0;
    }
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
  {
    CloseHandle(v86);
  }
  return 0LL;
}
