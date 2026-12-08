/*
 * XREFs of SfnSHELLWINDOWMANAGEMENTCALLOUT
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

ULONG_PTR __fastcall SfnSHELLWINDOWMANAGEMENTCALLOUT(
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
  ULONG_PTR v21; // rdi
  __int64 v22; // rcx
  volatile void *v23; // rbx
  int v25[6]; // [rsp+30h] [rbp-1B8h] BYREF
  int v26; // [rsp+48h] [rbp-1A0h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-19Ch]
  volatile void *Source; // [rsp+50h] [rbp-198h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-190h] BYREF
  __int128 v30; // [rsp+68h] [rbp-180h]
  __int64 v31; // [rsp+78h] [rbp-170h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+80h] [rbp-168h] BYREF
  _OWORD v33[6]; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v34; // [rsp+118h] [rbp-D0h]
  __int64 v35; // [rsp+120h] [rbp-C8h] BYREF
  int v36; // [rsp+128h] [rbp-C0h]
  __int64 v37; // [rsp+130h] [rbp-B8h]
  __int128 v38; // [rsp+138h] [rbp-B0h]
  __int128 v39; // [rsp+148h] [rbp-A0h]
  __int128 v40; // [rsp+158h] [rbp-90h]
  __int128 v41; // [rsp+168h] [rbp-80h]
  __int128 v42; // [rsp+178h] [rbp-70h]
  __int128 v43; // [rsp+188h] [rbp-60h]
  __int64 v44; // [rsp+198h] [rbp-50h]
  __int64 v45; // [rsp+1A0h] [rbp-48h]
  __int64 v46; // [rsp+1A8h] [rbp-40h]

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
  memset_0(&v35, 0, 0x90uLL);
  v35 = v14;
  v36 = a2 & 0x1FFFF;
  v37 = a3;
  v38 = *a4;
  v39 = a4[1];
  v40 = a4[2];
  v41 = a4[3];
  v42 = a4[4];
  v43 = a4[5];
  v44 = *((_QWORD *)a4 + 12);
  v45 = a5;
  v46 = a6;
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
  EtwTraceBeginCallback(53LL);
  v18 = KeUserModeCallback(53LL, (__int64)&v35, 144LL, (__int64)&Source, (__int64)v25);
  EtwTraceEndCallback(53LL);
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
    v22 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v22 || (*(_DWORD *)(v22 + 84) & 1) == 0 || *(__int128 **)(v22 + 96) != a4 )
    {
      v23 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v33, 0, 0x68uLL);
      RtlCopyFromUser(v33, v23, 0x68uLL);
      *a4 = v33[0];
      a4[1] = v33[1];
      a4[2] = v33[2];
      a4[3] = v33[3];
      a4[4] = v33[4];
      a4[5] = v33[5];
      *((_QWORD *)a4 + 12) = v34;
      return v21;
    }
  }
  return 0LL;
}
