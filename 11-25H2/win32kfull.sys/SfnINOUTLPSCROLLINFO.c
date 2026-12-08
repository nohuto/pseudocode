/*
 * XREFs of SfnINOUTLPSCROLLINFO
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

ULONG_PTR __fastcall SfnINOUTLPSCROLLINFO(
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
  ULONG_PTR v21; // rbx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  int v25[6]; // [rsp+30h] [rbp-138h] BYREF
  int v26; // [rsp+48h] [rbp-120h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-11Ch]
  volatile void *Source; // [rsp+50h] [rbp-118h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-110h] BYREF
  __int128 v30; // [rsp+68h] [rbp-100h]
  __int64 v31; // [rsp+78h] [rbp-F0h]
  __int128 v32; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v33; // [rsp+90h] [rbp-D8h]
  int v34; // [rsp+98h] [rbp-D0h]
  ULONG_PTR BugCheckParameter3[8]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-88h] BYREF
  int v37; // [rsp+E8h] [rbp-80h]
  __int64 v38; // [rsp+F0h] [rbp-78h]
  __int128 v39; // [rsp+F8h] [rbp-70h]
  __int64 v40; // [rsp+108h] [rbp-60h]
  int v41; // [rsp+110h] [rbp-58h]
  __int64 v42; // [rsp+118h] [rbp-50h]
  __int64 v43; // [rsp+120h] [rbp-48h]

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
  memset_0(&v36, 0, 0x48uLL);
  v36 = v14;
  v37 = a2;
  v38 = a3;
  v39 = *a4;
  v40 = *((_QWORD *)a4 + 2);
  v41 = *((_DWORD *)a4 + 6);
  v42 = a5;
  v43 = a6;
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
  EtwTraceBeginCallback(19LL);
  v18 = KeUserModeCallback(19LL, (__int64)&v36, 72LL, (__int64)&Source, (__int64)v25);
  EtwTraceEndCallback(19LL);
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
  if ( v18 >= 0 && v25[0] == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v21 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v21;
    }
    v23 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0;
      RtlCopyFromUser(&v32, v24, 0x1CuLL);
      *a4 = v32;
      *((_QWORD *)a4 + 2) = v33;
      *((_DWORD *)a4 + 6) = v34;
      return v21;
    }
  }
  return 0LL;
}
