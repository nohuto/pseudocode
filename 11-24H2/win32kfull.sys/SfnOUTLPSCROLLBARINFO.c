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
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  volatile void *v27; // rdx
  _DWORD v28[6]; // [rsp+30h] [rbp-178h] BYREF
  int v29; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-15Ch]
  volatile void *Source; // [rsp+50h] [rbp-158h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-150h] BYREF
  __int128 v33; // [rsp+68h] [rbp-140h]
  __int64 v34; // [rsp+78h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-128h] BYREF
  __int128 v36; // [rsp+90h] [rbp-118h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-108h]
  __int128 v38; // [rsp+B0h] [rbp-F8h]
  __int64 v39; // [rsp+C0h] [rbp-E8h]
  int v40; // [rsp+C8h] [rbp-E0h]
  __int64 v41; // [rsp+D0h] [rbp-D8h]
  __int64 v42; // [rsp+100h] [rbp-A8h] BYREF
  int v43; // [rsp+108h] [rbp-A0h]
  __int64 v44; // [rsp+110h] [rbp-98h]
  __int128 v45; // [rsp+118h] [rbp-90h]
  __int128 v46; // [rsp+128h] [rbp-80h]
  __int128 v47; // [rsp+138h] [rbp-70h]
  __int64 v48; // [rsp+148h] [rbp-60h]
  int v49; // [rsp+150h] [rbp-58h]
  __int64 v50; // [rsp+158h] [rbp-50h]
  __int64 v51; // [rsp+160h] [rbp-48h]

  v10 = a2;
  Source = 0LL;
  v28[0] = 0;
  v33 = 0LL;
  v34 = 0LL;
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
  memset_0(&v42, 0, 0x68uLL);
  v42 = v14;
  v43 = v10;
  v44 = a3;
  v45 = *a4;
  v46 = a4[1];
  v47 = a4[2];
  v48 = *((_QWORD *)a4 + 6);
  v49 = *((_DWORD *)a4 + 14);
  v50 = a5;
  v51 = a6;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v29, v15);
  EtwTraceBeginCallback(105LL);
  v19 = KeUserModeCallback(105LL, (__int64)&v42, 104LL, (__int64)&Source, (__int64)v28);
  EtwTraceEndCallback(105LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v33;
  *(_QWORD *)(v21 + 80) = v34;
  if ( v19 < 0 || v28[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v25 = Destination;
  v41 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v25;
  }
  v26 = *((_QWORD *)PtiCurrent(v24, v23) + 70);
  if ( v26 )
  {
    if ( (*(_DWORD *)(v26 + 84) & 1) != 0 && *(__int128 **)(v26 + 96) == a4 )
    {
      return 0LL;
    }
  }
  v27 = (volatile void *)*((_QWORD *)Source + 2);
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0;
  RtlCopyFromUser(&v36, v27, 0x3CuLL);
  *a4 = v36;
  a4[1] = v37;
  a4[2] = v38;
  *((_QWORD *)a4 + 6) = v39;
  *((_DWORD *)a4 + 14) = v40;
  return v25;
}
