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
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  HDC v22; // rdx
  ULONG_PTR v23; // r14
  __int64 v24; // rcx
  volatile void *v25; // rbx
  int v27[6]; // [rsp+30h] [rbp-1D8h] BYREF
  int v28; // [rsp+48h] [rbp-1C0h] BYREF
  unsigned int v29; // [rsp+4Ch] [rbp-1BCh]
  volatile void *Source; // [rsp+50h] [rbp-1B8h] BYREF
  ULONG_PTR Destination; // [rsp+58h] [rbp-1B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-1A8h]
  __int128 v33; // [rsp+70h] [rbp-198h]
  __int64 v34; // [rsp+80h] [rbp-188h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+88h] [rbp-180h] BYREF
  _OWORD v36[7]; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v37; // [rsp+130h] [rbp-D8h] BYREF
  int v38; // [rsp+138h] [rbp-D0h]
  __int64 v39; // [rsp+140h] [rbp-C8h]
  __int128 v40; // [rsp+148h] [rbp-C0h]
  __int128 v41; // [rsp+158h] [rbp-B0h]
  __int128 v42; // [rsp+168h] [rbp-A0h]
  __int128 v43; // [rsp+178h] [rbp-90h]
  __int128 v44; // [rsp+188h] [rbp-80h]
  __int128 v45; // [rsp+198h] [rbp-70h]
  __int128 v46; // [rsp+1A8h] [rbp-60h]
  __int64 v47; // [rsp+1B8h] [rbp-50h]
  __int64 v48; // [rsp+1C0h] [rbp-48h]

  Source = 0LL;
  v27[0] = 0;
  v33 = 0LL;
  v34 = 0LL;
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
  memset_0(&v37, 0, 0x98uLL);
  v32 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 5), *((_QWORD *)a4 + 4), *((_DWORD *)a4 + 14), 1);
  if ( v15 )
  {
    v32 = *((_QWORD *)a4 + 5);
    *((_QWORD *)a4 + 5) = v15;
  }
  v37 = v14;
  v38 = a2 & 0x1FFFF;
  v39 = a3;
  v40 = *a4;
  v41 = a4[1];
  v42 = a4[2];
  v43 = a4[3];
  v44 = a4[4];
  v45 = a4[5];
  v46 = a4[6];
  DWORD1(v41) = 0;
  DWORD1(v43) = 0;
  v47 = a5;
  v48 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v33 = *(_OWORD *)(v16 + 64);
  v34 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v28);
  EtwTraceBeginCallback(109LL);
  v19 = KeUserModeCallback(109LL, (__int64)&v37, 152LL, (__int64)&Source, (__int64)v27);
  EtwTraceEndCallback(109LL);
  if ( v28 )
  {
    if ( v28 == 1 )
    {
      EnterSharedCrit(0LL, v29);
    }
    else
    {
      EnterCrit(0LL, v29);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v33;
  *(_QWORD *)(v21 + 80) = v34;
  if ( v19 < 0 || v27[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v23 = Destination;
  BugCheckParameter3[2] = Destination;
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v24 = *((_QWORD *)PtiCurrent() + 70);
    if ( v24 && (*(_DWORD *)(v24 + 84) & 1) != 0 && *(__int128 **)(v24 + 96) == a4 )
    {
      return 0LL;
    }
    v25 = (volatile void *)*((_QWORD *)Source + 2);
    memset_0(v36, 0, sizeof(v36));
    RtlCopyFromUser(v36, v25, 0x70uLL);
    *a4 = v36[0];
    a4[1] = v36[1];
    a4[2] = v36[2];
    a4[3] = v36[3];
    a4[4] = v36[4];
    a4[5] = v36[5];
    a4[6] = v36[6];
  }
  if ( v15 )
  {
    _ReleaseDC((HWND)v15, v22);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 5) = v32;
    }
  }
  return v23;
}
