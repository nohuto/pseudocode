/*
 * XREFs of SfnOUTLPSCROLLBARINFO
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
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnOUTLPSCROLLBARINFO(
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
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v22; // rbx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  _DWORD v25[6]; // [rsp+30h] [rbp-178h] BYREF
  int v26; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-15Ch]
  volatile void *Source; // [rsp+50h] [rbp-158h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-150h] BYREF
  __int128 v30; // [rsp+68h] [rbp-140h]
  __int64 v31; // [rsp+78h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-128h] BYREF
  __int128 v33; // [rsp+90h] [rbp-118h] BYREF
  __int128 v34; // [rsp+A0h] [rbp-108h]
  __int128 v35; // [rsp+B0h] [rbp-F8h]
  __int64 v36; // [rsp+C0h] [rbp-E8h]
  int v37; // [rsp+C8h] [rbp-E0h]
  __int64 v38; // [rsp+D0h] [rbp-D8h]
  __int64 v39; // [rsp+100h] [rbp-A8h] BYREF
  int v40; // [rsp+108h] [rbp-A0h]
  __int64 v41; // [rsp+110h] [rbp-98h]
  __int128 v42; // [rsp+118h] [rbp-90h]
  __int128 v43; // [rsp+128h] [rbp-80h]
  __int128 v44; // [rsp+138h] [rbp-70h]
  __int64 v45; // [rsp+148h] [rbp-60h]
  int v46; // [rsp+150h] [rbp-58h]
  __int64 v47; // [rsp+158h] [rbp-50h]
  __int64 v48; // [rsp+160h] [rbp-48h]

  Source = 0LL;
  v25[0] = 0;
  v30 = 0LL;
  v31 = 0LL;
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
  memset_0(&v39, 0, 0x68uLL);
  v39 = v14;
  v40 = a2;
  v41 = a3;
  v42 = *a4;
  v43 = a4[1];
  v44 = a4[2];
  v45 = *((_QWORD *)a4 + 6);
  v46 = *((_DWORD *)a4 + 14);
  v47 = a5;
  v48 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 66);
  v30 = *(_OWORD *)(v15 + 64);
  v31 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v26);
  EtwTraceBeginCallback(105LL);
  v18 = KeUserModeCallback(105LL, (__int64)&v39, 104LL, (__int64)&Source, (__int64)v25);
  EtwTraceEndCallback(105LL);
  if ( v26 )
  {
    if ( v26 == 1 )
    {
      EnterSharedCrit(0LL, v27);
    }
    else
    {
      EnterCrit(0LL, v27);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v20 + 64) = v30;
  *(_QWORD *)(v20 + 80) = v31;
  if ( v18 < 0 || v25[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v22 = Destination;
  v38 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v22;
  }
  v23 = *((_QWORD *)PtiCurrent() + 70);
  if ( v23 )
  {
    if ( (*(_DWORD *)(v23 + 84) & 1) != 0 && *(__int128 **)(v23 + 96) == a4 )
    {
      return 0LL;
    }
  }
  v24 = (volatile void *)*((_QWORD *)Source + 2);
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0;
  RtlCopyFromUser(&v33, v24, 0x3CuLL);
  *a4 = v33;
  a4[1] = v34;
  a4[2] = v35;
  *((_QWORD *)a4 + 6) = v36;
  *((_DWORD *)a4 + 14) = v37;
  return v22;
}
