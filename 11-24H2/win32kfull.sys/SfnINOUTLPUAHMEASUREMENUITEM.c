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
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r12d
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
  __int64 v24; // rcx
  ULONG_PTR v25; // r14
  __int64 v26; // rcx
  volatile void *v27; // rbx
  int v29[6]; // [rsp+30h] [rbp-1D8h] BYREF
  int v30; // [rsp+48h] [rbp-1C0h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-1BCh]
  volatile void *Source; // [rsp+50h] [rbp-1B8h] BYREF
  ULONG_PTR Destination; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-1A8h]
  __int128 v35; // [rsp+70h] [rbp-198h]
  __int64 v36; // [rsp+80h] [rbp-188h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+88h] [rbp-180h] BYREF
  _OWORD v38[7]; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v39; // [rsp+130h] [rbp-D8h] BYREF
  int v40; // [rsp+138h] [rbp-D0h]
  __int64 v41; // [rsp+140h] [rbp-C8h]
  __int128 v42; // [rsp+148h] [rbp-C0h]
  __int128 v43; // [rsp+158h] [rbp-B0h]
  __int128 v44; // [rsp+168h] [rbp-A0h]
  __int128 v45; // [rsp+178h] [rbp-90h]
  __int128 v46; // [rsp+188h] [rbp-80h]
  __int128 v47; // [rsp+198h] [rbp-70h]
  __int128 v48; // [rsp+1A8h] [rbp-60h]
  __int64 v49; // [rsp+1B8h] [rbp-50h]
  __int64 v50; // [rsp+1C0h] [rbp-48h]

  v10 = a2;
  Source = 0LL;
  v29[0] = 0;
  v35 = 0LL;
  v36 = 0LL;
  v12 = PtiCurrent((__int64)a1, a2);
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  memset_0(&v39, 0, 0x98uLL);
  v34 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v34 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v39 = v14;
  v40 = v10 & 0x1FFFF;
  v41 = a3;
  v42 = *a4;
  v43 = a4[1];
  v44 = a4[2];
  v45 = a4[3];
  v46 = a4[4];
  v47 = a4[5];
  v48 = a4[6];
  DWORD1(v43) = 0;
  DWORD1(v45) = 0;
  v49 = a5;
  v50 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 66);
  v35 = *(_OWORD *)(v17 + 64);
  v36 = *(_QWORD *)(v17 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v30, v16);
  EtwTraceBeginCallback(109LL);
  v20 = KeUserModeCallback(109LL, (__int64)&v39, 152LL, (__int64)&Source, (__int64)v29);
  EtwTraceEndCallback(109LL);
  if ( v30 )
  {
    if ( v30 == 1 )
    {
      EnterSharedCrit(0LL, v31);
    }
    else
    {
      EnterCrit(0LL, v31);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v22 + 64) = v35;
  *(_QWORD *)(v22 + 80) = v36;
  if ( v20 < 0 || v29[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v25 = Destination;
  BugCheckParameter3[2] = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v26 = *((_QWORD *)PtiCurrent(v24, (__int64)v23) + 70);
    if ( v26 && (*(_DWORD *)(v26 + 84) & 1) != 0 && *(__int128 **)(v26 + 96) == a4 )
    {
      return 0LL;
    }
    v27 = (volatile void *)*((_QWORD *)Source + 2);
    memset_0(v38, 0, sizeof(v38));
    RtlCopyFromUser(v38, v27, 0x70uLL);
    *a4 = v38[0];
    a4[1] = v38[1];
    a4[2] = v38[2];
    a4[3] = v38[3];
    a4[4] = v38[4];
    a4[5] = v38[5];
    a4[6] = v38[6];
  }
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v23);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v34;
    }
  }
  return v25;
}
