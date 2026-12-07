/*
 * XREFs of StateMachineRun
 * Callers:
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  unsigned int v8; // edi
  PRTL_CRITICAL_SECTION v10; // rax
  __int64 v11; // r13
  const BYTE *v12; // rcx
  __int64 v13; // rax
  int v15; // eax
  __int64 SessionId; // rcx
  int v17; // ebx
  unsigned int v18; // eax
  __int64 v19; // rdi
  __int128 v20; // xmm0
  HANDLE *v21; // r15
  void *v22; // xmm1_8
  _DWORD *v23; // rax
  _RTL_CRITICAL_SECTION *v24; // r14
  unsigned int *v25; // rbx
  unsigned int v26; // edi
  __int64 v27; // r15
  __int64 v28; // rdi
  HANDLE v29; // rcx
  CUser *v30; // rcx
  DWORD LastError; // eax
  void *v32; // r15
  CUser *v33; // r10
  __int64 v34; // rbx
  __int64 v35; // rdi
  __int64 v36; // rdx
  PRTL_CRITICAL_SECTION v37; // r8
  __int64 v38; // rbx
  HANDLE *v39; // r15
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rdx
  __int64 j; // rbx
  __int64 v45; // r8
  __int64 v46; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE *v47; // [rsp+38h] [rbp-C8h]
  _DWORD *v48; // [rsp+40h] [rbp-C0h]
  void *v49; // [rsp+48h] [rbp-B8h]
  __int64 v50[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *v51; // [rsp+60h] [rbp-A0h]
  __int64 v52[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v53; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  PRTL_CRITICAL_SECTION *v55; // [rsp+88h] [rbp-78h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-50h]
  _OWORD v59[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-20h]
  GUID ActivityId; // [rsp+F0h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  void *v63; // [rsp+110h] [rbp+10h]
  int v64; // [rsp+118h] [rbp+18h]
  int v65; // [rsp+11Ch] [rbp+1Ch]
  const BYTE *v66; // [rsp+120h] [rbp+20h]
  int v67; // [rsp+128h] [rbp+28h]
  int v68; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v69; // [rsp+130h] [rbp+30h]
  __int64 v70; // [rsp+138h] [rbp+38h]
  PTP_WORK pwk; // [rsp+140h] [rbp+40h] BYREF
  HANDLE hHandle[2]; // [rsp+148h] [rbp+48h]
  __int128 v73; // [rsp+158h] [rbp+58h]
  __int128 v74; // [rsp+168h] [rbp+68h]
  __int128 v75; // [rsp+178h] [rbp+78h]
  __int128 v76; // [rsp+188h] [rbp+88h]
  __int128 v77; // [rsp+198h] [rbp+98h]
  PTP_WORK v78; // [rsp+1A8h] [rbp+A8h] BYREF
  HANDLE hObject; // [rsp+1B0h] [rbp+B0h]
  PTP_WORK v80; // [rsp+210h] [rbp+110h]
  HANDLE v81; // [rsp+218h] [rbp+118h]
  PTP_WORK v82; // [rsp+278h] [rbp+178h]
  HANDLE v83; // [rsp+280h] [rbp+180h]
  PTP_WORK v84; // [rsp+2E0h] [rbp+1E0h]
  HANDLE v85; // [rsp+2E8h] [rbp+1E8h]

  v3 = (PRTL_CRITICAL_SECTION *)lpMem;
  v48 = a3;
  v49 = a2;
  v55 = (PRTL_CRITICAL_SECTION *)lpMem;
  v53 = 0LL;
  i = -1;
  v51 = 0LL;
  pwk = 0LL;
  v5 = 0;
  v46 = -1LL;
  *(_OWORD *)v52 = 0LL;
  v6 = 0;
  *(_OWORD *)v50 = 0LL;
  *(_OWORD *)hHandle = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  memset_0(&v78, 0, 0x1A0uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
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
        (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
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
        (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
        v5);
    }
    v10 = v3[2];
    ActivityId = 0LL;
    v11 = *((_QWORD *)&v10->DebugInfo + v5);
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    ActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 5 )
    {
      v12 = *(const BYTE **)v11;
      if ( *(_QWORD *)v11 )
      {
        v13 = -1LL;
        while ( *(_WORD *)&v12[2 * v13++ + 2] != 0 )
        {
          ;
        }
        v15 = 2 * v13 + 2;
      }
      else
      {
        v12 = &pPassword;
        v15 = 2;
      }
      v67 = v15;
      v66 = v12;
      v68 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      SessionId = NtCurrentPeb()->SessionId;
      v69 = &v54;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      v54 = SessionId;
      v70 = 8LL;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      UserData.Reserved = 2;
      v63 = &unk_1400CE29F;
      v64 = 44;
      v65 = 1;
      LODWORD(v47) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
    }
    ++v6;
LABEL_27:
    v17 = 0;
    while ( 1 )
    {
      v18 = 0;
      if ( v6 != 5 )
      {
        v18 = v6;
      }
      v6 = v18;
      v19 = 13LL * v18;
      if ( !WaitForSingleObject(hHandle[v19], 0) )
      {
        break;
      }
      if ( (unsigned int)++v17 >= 5 )
      {
        Sleep(0x64u);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
        }
        goto LABEL_27;
      }
    }
    v20 = *(_OWORD *)v52;
    v21 = &hHandle[v19 - 1];
    v22 = v53;
    v47 = v21;
    v21[5] = v49;
    v23 = v48;
    v21[4] = v3;
    v21[6] = 0LL;
    *((_DWORD *)v21 + 24) = i;
    *(_OWORD *)(v21 + 9) = v20;
    v21[11] = v22;
    if ( v23 )
    {
      LODWORD(v23) = *v23;
    }
    *((_DWORD *)v21 + 14) = (_DWORD)v23;
    if ( *(_QWORD *)(v11 + 8) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
          v21);
      }
      (*(void (__fastcall **)(HANDLE *))(v11 + 8))(v21 + 4);
    }
    if ( *(_QWORD *)(v11 + 16) )
    {
      if ( !*(_QWORD *)(v11 + 24) )
      {
        v24 = *v3;
        v25 = *(unsigned int **)(v11 + 40);
        v26 = *(_DWORD *)(v11 + 32);
        RtlEnterCriticalSection(*v3);
        if ( v26 )
        {
          v27 = v26;
          do
          {
            v28 = *v25;
            if ( *((_DWORD *)v24[1].OwningThread + v28) && (v25[2] & 1) == 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x21u,
                  (__int64)&WPP_6352de8e852d39dc2999ab350b3ac855_Traceguids,
                  v28);
              }
              if ( NtCurrentPeb()->BeingDebugged )
              {
                DebugBreak();
              }
              SignalManagerClearSignal(v24, v28);
            }
            v25 += 3;
            --v27;
          }
          while ( v27 );
          v3 = v55;
          v21 = v47;
        }
        RtlLeaveCriticalSection(v24);
      }
      v29 = v21[1];
      v21[2] = (HANDLE)v11;
      if ( !ResetEvent(v29) )
      {
        v30 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_66;
        }
        LastError = GetLastError();
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
          LastError);
      }
      v30 = WPP_GLOBAL_Control;
LABEL_66:
      *((_DWORD *)v21 + 6) = -1;
      if ( v30 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v30 + 28) & 1) != 0 && *((_BYTE *)v30 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v30 + 2), 0x24u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
      }
      SubmitThreadpoolWork((PTP_WORK)*v21);
    }
    v32 = v49;
    while ( 1 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
      }
      SignalManagerWaitForSignal(
        *v3,
        *(_DWORD *)(v11 + 32),
        *(_QWORD *)(v11 + 40),
        (__int64)v3[4],
        (_DWORD *)&v46 + 1,
        (__int64)v50);
      v33 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
        v33 = WPP_GLOBAL_Control;
      }
      v34 = HIDWORD(v46);
      v35 = 12LL * HIDWORD(v46);
      if ( (*(_DWORD *)(v35 + *(_QWORD *)(v11 + 40) + 8) & 1) == 0 )
      {
        break;
      }
      v57 = 0LL;
      v60 = 0LL;
      v58 = 0LL;
      memset(v59, 0, sizeof(v59));
      if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)v33 + 2), 0x27u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids);
      }
      v36 = *(_QWORD *)(v11 + 40);
      v37 = v3[4];
      *(_OWORD *)((char *)v59 + 8) = *(_OWORD *)v50;
      *(_QWORD *)&v57 = v3;
      *((_QWORD *)&v57 + 1) = v32;
      *(_QWORD *)&v58 = 0LL;
      *((_QWORD *)&v59[1] + 1) = v51;
      LODWORD(v60) = *(_DWORD *)(v36 + v35);
      v38 = *((_QWORD *)&v3[2]->DebugInfo + *(unsigned int *)(v36 + v35 + 4));
      SignalManagerResetSignal(*v3, *(_DWORD *)(v36 + v35), *((_QWORD *)&v37->DebugInfo + *(unsigned int *)(v36 + v35)));
      *((_DWORD *)v3 + 3 * *((unsigned int *)v3 + 39) + 16) = *(_DWORD *)(v35 + *(_QWORD *)(v11 + 40) + 4);
      *((_DWORD *)v3 + 3 * (unsigned int)(*((_DWORD *)v3 + 39))++ + 15) = *(_DWORD *)(v35 + *(_QWORD *)(v11 + 40));
      if ( *((_DWORD *)v3 + 39) == 8 )
      {
        *((_DWORD *)v3 + 39) = 0;
      }
      if ( *(_QWORD *)(v38 + 8) )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Du,
            (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
            &v57);
        }
        (*(void (__fastcall **)(__int128 *))(v38 + 8))(&v57);
      }
    }
    v39 = v47;
    if ( *(_QWORD *)(v11 + 24) )
    {
      if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 5u )
      {
        WPP_SF_q(*((_QWORD *)v33 + 2), 0x28u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids, v47);
      }
      *((_DWORD *)v39 + 25) = *(_DWORD *)(v35 + *(_QWORD *)(v11 + 40));
      (*(void (__fastcall **)(HANDLE *))(v11 + 24))(v39 + 4);
      v33 = WPP_GLOBAL_Control;
    }
    if ( *(_QWORD *)(v11 + 16) )
    {
      if ( v33 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v33 + 28) & 1) != 0 && *((_BYTE *)v33 + 25) >= 5u )
      {
        WPP_SF_q(*((_QWORD *)v33 + 2), 0x29u, (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids, v39);
      }
      WaitForSingleObject(v39[1], 0xFFFFFFFF);
    }
    SignalManagerGetSignal(*v3, *(_DWORD *)(v11 + 32), *(_QWORD *)(v11 + 40), (__int64)v3[4], &v46, (__int64)v52);
    v40 = (unsigned int)v46;
    if ( (_DWORD)v46 == -1 )
    {
      v40 = v34;
      LODWORD(v46) = v34;
      *(_OWORD *)v52 = *(_OWORD *)v50;
      v53 = v51;
    }
    v41 = 0LL;
    v42 = 12 * v40;
    for ( i = *(_DWORD *)(12 * v40 + *(_QWORD *)(v11 + 40));
          (unsigned int)v41 < *(_DWORD *)(v11 + 48);
          v41 = (unsigned int)(v41 + 1) )
    {
      v43 = *(unsigned int *)(*(_QWORD *)(v11 + 56) + 4 * v41);
      if ( (_DWORD)v43 != *(_DWORD *)(v42 + *(_QWORD *)(v11 + 40)) )
      {
        SignalManagerResetSignal(*v3, v43, *((_QWORD *)&v3[4]->DebugInfo + v43));
      }
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)v3 + 6); j = (unsigned int)(j + 1) )
    {
      v45 = *((_QWORD *)&v3[4]->DebugInfo + j);
      if ( (*(_BYTE *)(v45 + 8) & 1) != 0 )
      {
        SignalManagerResetSignal(*v3, j, v45);
      }
    }
    v5 = *(_DWORD *)(v42 + *(_QWORD *)(v11 + 40) + 4);
    if ( v48 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x2Au,
          (__int64)&WPP_594a98102e3c32663048a4264d574ee2_Traceguids,
          *((_DWORD *)v39 + 14));
      }
      *v48 = *((_DWORD *)v39 + 14);
    }
    *((_DWORD *)v3 + 3 * *((unsigned int *)v3 + 39) + 16) = v5;
    *((_DWORD *)v3 + 3 * (unsigned int)(*((_DWORD *)v3 + 39))++ + 15) = *(_DWORD *)(v42 + *(_QWORD *)(v11 + 40));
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
  if ( v78 )
  {
    CloseThreadpoolWork(v78);
    v78 = 0LL;
  }
  if ( hObject )
  {
    CloseHandle(hObject);
    hObject = 0LL;
  }
  if ( v80 )
  {
    CloseThreadpoolWork(v80);
    v80 = 0LL;
  }
  if ( v81 )
  {
    CloseHandle(v81);
    v81 = 0LL;
  }
  if ( v82 )
  {
    CloseThreadpoolWork(v82);
    v82 = 0LL;
  }
  if ( v83 )
  {
    CloseHandle(v83);
    v83 = 0LL;
  }
  if ( v84 )
  {
    CloseThreadpoolWork(v84);
    v84 = 0LL;
  }
  if ( v85 )
  {
    CloseHandle(v85);
  }
  return 0LL;
}
