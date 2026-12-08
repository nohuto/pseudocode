/*
 * XREFs of SfnINOUTLPRECT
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
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINOUTLPRECT(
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
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rax
  ULONG_PTR v21; // rbx
  __int64 v22; // rcx
  volatile void *v23; // rdx
  int v25[6]; // [rsp+30h] [rbp-108h] BYREF
  int v26; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-ECh]
  volatile void *Source; // [rsp+50h] [rbp-E8h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-E0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-D0h]
  __int64 v31; // [rsp+78h] [rbp-C0h]
  __int128 v32; // [rsp+80h] [rbp-B8h] BYREF
  ULONG_PTR BugCheckParameter3[7]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-70h] BYREF
  int v35; // [rsp+D0h] [rbp-68h]
  int v36; // [rsp+D4h] [rbp-64h]
  __int64 v37; // [rsp+D8h] [rbp-60h]
  __int128 v38; // [rsp+E0h] [rbp-58h]
  __int64 v39; // [rsp+F0h] [rbp-48h]
  __int64 v40; // [rsp+F8h] [rbp-40h]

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
  v36 = 0;
  v34 = v14;
  v35 = a2;
  v37 = a3;
  v38 = *a4;
  v39 = a5;
  v40 = a6;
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
  EtwTraceBeginCallback(20LL);
  v18 = KeUserModeCallback(20LL, (__int64)&v34, 56LL, (__int64)&Source, (__int64)v25);
  EtwTraceEndCallback(20LL);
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
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v21 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v21;
  }
  v22 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v22 || (*(_DWORD *)(v22 + 84) & 1) == 0 || *(__int128 **)(v22 + 96) != a4 )
  {
    v23 = (volatile void *)*((_QWORD *)Source + 2);
    v32 = 0LL;
    RtlCopyFromUser(&v32, v23, 0x10uLL);
    *a4 = v32;
    return v21;
  }
  return 0LL;
}
