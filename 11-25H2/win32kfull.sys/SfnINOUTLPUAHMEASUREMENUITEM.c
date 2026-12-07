/*
 * XREFs of SfnINOUTLPUAHMEASUREMENUITEM
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _ServerFixupMenuDC
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINOUTLPUAHMEASUREMENUITEM(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  Gre::Base *v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  HDC v23; // rdx
  ULONG_PTR v24; // r14
  __int64 v25; // rcx
  volatile void *v26; // rbx
  int v28[6]; // [rsp+30h] [rbp-1D8h] BYREF
  int v29; // [rsp+48h] [rbp-1C0h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-1BCh]
  volatile void *Source; // [rsp+50h] [rbp-1B8h] BYREF
  ULONG_PTR Destination; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-1A8h]
  __int128 v34; // [rsp+70h] [rbp-198h]
  __int64 v35; // [rsp+80h] [rbp-188h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+88h] [rbp-180h] BYREF
  _OWORD v37[7]; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v38; // [rsp+130h] [rbp-D8h] BYREF
  int v39; // [rsp+138h] [rbp-D0h]
  __int64 v40; // [rsp+140h] [rbp-C8h]
  __int128 v41; // [rsp+148h] [rbp-C0h]
  __int128 v42; // [rsp+158h] [rbp-B0h]
  __int128 v43; // [rsp+168h] [rbp-A0h]
  __int128 v44; // [rsp+178h] [rbp-90h]
  __int128 v45; // [rsp+188h] [rbp-80h]
  __int128 v46; // [rsp+198h] [rbp-70h]
  __int128 v47; // [rsp+1A8h] [rbp-60h]
  __int64 v48; // [rsp+1B8h] [rbp-50h]
  __int64 v49; // [rsp+1C0h] [rbp-48h]

  Source = 0LL;
  v28[0] = 0;
  v34 = 0LL;
  v35 = 0LL;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  memset_0(&v38, 0, 0x98uLL);
  v33 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v33 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v38 = v14;
  v39 = a2 & 0x1FFFF;
  v40 = a3;
  v41 = *a4;
  v42 = a4[1];
  v43 = a4[2];
  v44 = a4[3];
  v45 = a4[4];
  v46 = a4[5];
  v47 = a4[6];
  DWORD1(v42) = 0;
  DWORD1(v44) = 0;
  v48 = a5;
  v49 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 66);
  v34 = *(_OWORD *)(v17 + 64);
  v35 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v29, v16);
  EtwTraceBeginCallback(109LL);
  v20 = KeUserModeCallback(109LL, (__int64)&v38, 152LL, (__int64)&Source, (__int64)v28);
  EtwTraceEndCallback(109LL);
  if ( v29 )
  {
    if ( v29 == 1 )
    {
      EnterSharedCrit(0LL, v30);
    }
    else
    {
      EnterCrit(0LL, v30);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v22 + 64) = v34;
  *(_QWORD *)(v22 + 80) = v35;
  if ( v20 < 0 || v28[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  BugCheckParameter3[2] = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v25 = *((_QWORD *)PtiCurrent() + 70);
    if ( v25 && (*(_DWORD *)(v25 + 84) & 1) != 0 && *(__int128 **)(v25 + 96) == a4 )
    {
      return 0LL;
    }
    v26 = (volatile void *)*((_QWORD *)Source + 2);
    memset_0(v37, 0, sizeof(v37));
    RtlCopyFromUser(v37, v26, 0x70uLL);
    *a4 = v37[0];
    a4[1] = v37[1];
    a4[2] = v37[2];
    a4[3] = v37[3];
    a4[4] = v37[4];
    a4[5] = v37[5];
    a4[6] = v37[6];
  }
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v23);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v33;
    }
  }
  return v24;
}
