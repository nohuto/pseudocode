/*
 * XREFs of SfnOUTLPTITLEBARINFOEX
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

ULONG_PTR __fastcall SfnOUTLPTITLEBARINFOEX(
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
  int v25[6]; // [rsp+30h] [rbp-218h] BYREF
  int v26; // [rsp+48h] [rbp-200h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-1FCh]
  volatile void *Source; // [rsp+50h] [rbp-1F8h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-1F0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-1E0h]
  __int64 v31; // [rsp+78h] [rbp-1D0h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+80h] [rbp-1C8h] BYREF
  _OWORD v33[8]; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v34; // [rsp+138h] [rbp-110h]
  int v35; // [rsp+140h] [rbp-108h]
  __int64 v36; // [rsp+150h] [rbp-F8h] BYREF
  int v37; // [rsp+158h] [rbp-F0h]
  __int64 v38; // [rsp+160h] [rbp-E8h]
  __int128 v39; // [rsp+168h] [rbp-E0h]
  __int128 v40; // [rsp+178h] [rbp-D0h]
  __int128 v41; // [rsp+188h] [rbp-C0h]
  __int128 v42; // [rsp+198h] [rbp-B0h]
  __int128 v43; // [rsp+1A8h] [rbp-A0h]
  __int128 v44; // [rsp+1B8h] [rbp-90h]
  __int128 v45; // [rsp+1C8h] [rbp-80h]
  __int128 v46; // [rsp+1D8h] [rbp-70h]
  __int64 v47; // [rsp+1E8h] [rbp-60h]
  int v48; // [rsp+1F0h] [rbp-58h]
  __int64 v49; // [rsp+1F8h] [rbp-50h]
  __int64 v50; // [rsp+200h] [rbp-48h]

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
  memset_0(&v36, 0, 0xB8uLL);
  v36 = v14;
  v37 = a2;
  v38 = a3;
  v39 = *a4;
  v40 = a4[1];
  v41 = a4[2];
  v42 = a4[3];
  v43 = a4[4];
  v44 = a4[5];
  v45 = a4[6];
  v46 = a4[7];
  v47 = *((_QWORD *)a4 + 16);
  v48 = *((_DWORD *)a4 + 34);
  v49 = a5;
  v50 = a6;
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
  EtwTraceBeginCallback(111LL);
  v18 = KeUserModeCallback(111LL, (__int64)&v36, 184LL, (__int64)&Source, (__int64)v25);
  EtwTraceEndCallback(111LL);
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
      memset_0(v33, 0, 0x8CuLL);
      RtlCopyFromUser(v33, v23, 0x8CuLL);
      *a4 = v33[0];
      a4[1] = v33[1];
      a4[2] = v33[2];
      a4[3] = v33[3];
      a4[4] = v33[4];
      a4[5] = v33[5];
      a4[6] = v33[6];
      a4[7] = v33[7];
      *((_QWORD *)a4 + 16) = v34;
      *((_DWORD *)a4 + 34) = v35;
      return v21;
    }
  }
  return 0LL;
}
