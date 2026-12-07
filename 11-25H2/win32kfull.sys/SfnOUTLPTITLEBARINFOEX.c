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
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR v22; // rdi
  __int64 v23; // rcx
  volatile void *v24; // rbx
  int v26[6]; // [rsp+30h] [rbp-218h] BYREF
  int v27; // [rsp+48h] [rbp-200h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-1FCh]
  volatile void *Source; // [rsp+50h] [rbp-1F8h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-1F0h] BYREF
  __int128 v31; // [rsp+68h] [rbp-1E0h]
  __int64 v32; // [rsp+78h] [rbp-1D0h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+80h] [rbp-1C8h] BYREF
  _OWORD v34[8]; // [rsp+B8h] [rbp-190h] BYREF
  __int64 v35; // [rsp+138h] [rbp-110h]
  int v36; // [rsp+140h] [rbp-108h]
  __int64 v37; // [rsp+150h] [rbp-F8h] BYREF
  int v38; // [rsp+158h] [rbp-F0h]
  __int64 v39; // [rsp+160h] [rbp-E8h]
  __int128 v40; // [rsp+168h] [rbp-E0h]
  __int128 v41; // [rsp+178h] [rbp-D0h]
  __int128 v42; // [rsp+188h] [rbp-C0h]
  __int128 v43; // [rsp+198h] [rbp-B0h]
  __int128 v44; // [rsp+1A8h] [rbp-A0h]
  __int128 v45; // [rsp+1B8h] [rbp-90h]
  __int128 v46; // [rsp+1C8h] [rbp-80h]
  __int128 v47; // [rsp+1D8h] [rbp-70h]
  __int64 v48; // [rsp+1E8h] [rbp-60h]
  int v49; // [rsp+1F0h] [rbp-58h]
  __int64 v50; // [rsp+1F8h] [rbp-50h]
  __int64 v51; // [rsp+200h] [rbp-48h]

  Source = 0LL;
  v26[0] = 0;
  v31 = 0LL;
  v32 = 0LL;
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
  memset_0(&v37, 0, 0xB8uLL);
  v37 = v14;
  v38 = a2;
  v39 = a3;
  v40 = *a4;
  v41 = a4[1];
  v42 = a4[2];
  v43 = a4[3];
  v44 = a4[4];
  v45 = a4[5];
  v46 = a4[6];
  v47 = a4[7];
  v48 = *((_QWORD *)a4 + 16);
  v49 = *((_DWORD *)a4 + 34);
  v50 = a5;
  v51 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v31 = *(_OWORD *)(v16 + 64);
  v32 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v27, v15);
  EtwTraceBeginCallback(111LL);
  v19 = KeUserModeCallback(111LL, (__int64)&v37, 184LL, (__int64)&Source, (__int64)v26);
  EtwTraceEndCallback(111LL);
  if ( v27 )
  {
    if ( v27 == 1 )
    {
      EnterSharedCrit(0LL, v28);
    }
    else
    {
      EnterCrit(0LL, v28);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v31;
  *(_QWORD *)(v21 + 80) = v32;
  if ( v19 >= 0 && v26[0] == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v22 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v22;
    }
    v23 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
    {
      v24 = (volatile void *)*((_QWORD *)Source + 2);
      memset_0(v34, 0, 0x8CuLL);
      RtlCopyFromUser(v34, v24, 0x8CuLL);
      *a4 = v34[0];
      a4[1] = v34[1];
      a4[2] = v34[2];
      a4[3] = v34[3];
      a4[4] = v34[4];
      a4[5] = v34[5];
      a4[6] = v34[6];
      a4[7] = v34[7];
      *((_QWORD *)a4 + 16) = v35;
      *((_DWORD *)a4 + 34) = v36;
      return v22;
    }
  }
  return 0LL;
}
