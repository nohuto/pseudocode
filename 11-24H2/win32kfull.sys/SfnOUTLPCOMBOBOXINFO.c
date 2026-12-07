/*
 * XREFs of SfnOUTLPCOMBOBOXINFO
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

ULONG_PTR __fastcall SfnOUTLPCOMBOBOXINFO(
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
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rdi
  __int64 v25; // rcx
  volatile void *v26; // rbx
  int v28[6]; // [rsp+30h] [rbp-178h] BYREF
  int v29; // [rsp+48h] [rbp-160h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-15Ch]
  volatile void *Source; // [rsp+50h] [rbp-158h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-150h] BYREF
  __int128 v33; // [rsp+68h] [rbp-140h]
  __int64 v34; // [rsp+78h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+80h] [rbp-128h] BYREF
  _OWORD v36[4]; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v37; // [rsp+100h] [rbp-A8h] BYREF
  int v38; // [rsp+108h] [rbp-A0h]
  __int64 v39; // [rsp+110h] [rbp-98h]
  __int128 v40; // [rsp+118h] [rbp-90h]
  __int128 v41; // [rsp+128h] [rbp-80h]
  __int128 v42; // [rsp+138h] [rbp-70h]
  __int128 v43; // [rsp+148h] [rbp-60h]
  __int64 v44; // [rsp+158h] [rbp-50h]
  __int64 v45; // [rsp+160h] [rbp-48h]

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
  memset_0(&v37, 0, 0x68uLL);
  v37 = v14;
  v38 = v10;
  v39 = a3;
  v40 = *a4;
  v41 = a4[1];
  v42 = a4[2];
  v43 = a4[3];
  v44 = a5;
  v45 = a6;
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
  EtwTraceBeginCallback(104LL);
  v19 = KeUserModeCallback(104LL, (__int64)&v37, 104LL, (__int64)&Source, (__int64)v28);
  EtwTraceEndCallback(104LL);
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
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v24 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v24;
  }
  v25 = *((_QWORD *)PtiCurrent(v23, v22) + 70);
  if ( !v25 || (*(_DWORD *)(v25 + 84) & 1) == 0 || *(__int128 **)(v25 + 96) != a4 )
  {
    v26 = (volatile void *)*((_QWORD *)Source + 2);
    memset_0(v36, 0, sizeof(v36));
    RtlCopyFromUser(v36, v26, 0x40uLL);
    *a4 = v36[0];
    a4[1] = v36[1];
    a4[2] = v36[2];
    a4[3] = v36[3];
    return v24;
  }
  return 0LL;
}
