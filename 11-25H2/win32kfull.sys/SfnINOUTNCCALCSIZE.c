/*
 * XREFs of SfnINOUTNCCALCSIZE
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
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_3761212731__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINOUTNCCALCSIZE(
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
  unsigned int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int Count; // eax
  int v21; // ebx
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rsi
  __int128 *v25; // rbx
  bool v26; // zf
  __int64 v27; // rax
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  __int128 v30; // xmm4
  __m128d v31; // xmm5
  int v33[8]; // [rsp+30h] [rbp-1F8h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-1D8h] BYREF
  ULONG_PTR Destination[3]; // [rsp+58h] [rbp-1D0h] BYREF
  char v36[8]; // [rsp+70h] [rbp-1B8h] BYREF
  __int64 v37; // [rsp+78h] [rbp-1B0h]
  __int128 v38; // [rsp+80h] [rbp-1A8h]
  __int64 v39; // [rsp+90h] [rbp-198h]
  __int128 v40; // [rsp+98h] [rbp-190h] BYREF
  volatile void *Address; // [rsp+A8h] [rbp-180h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+B0h] [rbp-178h] BYREF
  __int128 v43; // [rsp+E8h] [rbp-140h]
  volatile void *v44; // [rsp+F8h] [rbp-130h]
  _BYTE v45[48]; // [rsp+130h] [rbp-F8h]
  __int64 v46; // [rsp+160h] [rbp-C8h] BYREF
  int v47; // [rsp+168h] [rbp-C0h]
  __int64 v48; // [rsp+170h] [rbp-B8h]
  __int64 v49; // [rsp+178h] [rbp-B0h]
  __int64 v50; // [rsp+180h] [rbp-A8h]
  __int128 v51; // [rsp+188h] [rbp-A0h]
  __int128 v52; // [rsp+198h] [rbp-90h]
  __int128 v53; // [rsp+1A8h] [rbp-80h]
  __int128 *v54; // [rsp+1B8h] [rbp-70h]
  __int128 v55; // [rsp+1C0h] [rbp-68h]
  __int128 v56; // [rsp+1D0h] [rbp-58h]
  __int64 v57; // [rsp+1E0h] [rbp-48h]

  Source = 0LL;
  v33[0] = 0;
  v38 = 0LL;
  v39 = 0LL;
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
  v15 = 136;
  memset_0(&v46, 0, 0x88uLL);
  v46 = v14;
  v47 = a2;
  v48 = a3;
  v49 = a5;
  v50 = a6;
  v51 = *a4;
  if ( a3 )
  {
    v52 = a4[1];
    v53 = a4[2];
    v54 = (__int128 *)*((_QWORD *)a4 + 6);
    *((_DWORD *)v54 + 9) = 0;
    v55 = *v54;
    v56 = v54[1];
    v57 = *((_QWORD *)v54 + 4);
    v54 = 0LL;
  }
  else
  {
    v15 = 56;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 66);
  v38 = *(_OWORD *)(v17 + 64);
  v39 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  v18 = 0LL;
  if ( a1 )
  {
    v18 = *a1;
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
  Count = AtomicExecutionCheck::GetCount(v19, v16);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v36);
  EtwTraceBeginCallback(21LL);
  v21 = KeUserModeCallback(21LL, (__int64)&v46, v15, (__int64)&Source, (__int64)v33);
  EtwTraceEndCallback(21LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v36);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v23 + 64) = v38;
  *(_QWORD *)(v23 + 80) = v39;
  if ( v21 < 0 || v33[0] != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v24 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v40 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(&v40, Source, 0x18uLL);
    v43 = v40;
    v44 = Address;
    v25 = (__int128 *)Address;
    ProbeForRead(Address, 0x60uLL, 4u);
    if ( a3 )
    {
      v26 = (unsigned int)Feature_3761212731__private_IsEnabledDeviceUsageNoInline() == 0;
      v27 = *((_QWORD *)a4 + 6);
      v37 = v27;
      if ( v26 )
      {
        *a4 = *v25;
        a4[1] = v25[1];
        a4[2] = v25[2];
        *((_QWORD *)a4 + 6) = *((_QWORD *)v25 + 6);
        *(_OWORD *)v27 = *(__int128 *)((char *)v25 + 56);
        *(_OWORD *)(v27 + 16) = *(__int128 *)((char *)v25 + 72);
        *(_QWORD *)(v27 + 32) = *((_QWORD *)v25 + 11);
      }
      else
      {
        v28 = *v25;
        v29 = v25[1];
        v30 = v25[2];
        *(_OWORD *)v45 = v25[3];
        *(_OWORD *)&v45[16] = v25[4];
        *(_OWORD *)&v45[32] = v25[5];
        v31 = *(__m128d *)&v45[32];
        *a4 = v28;
        a4[1] = v29;
        a4[2] = v30;
        *(_OWORD *)v27 = *(_OWORD *)&v45[8];
        *(_OWORD *)(v27 + 16) = *(_OWORD *)&v45[24];
        *(_QWORD *)(v27 + 32) = *(_OWORD *)&_mm_unpackhi_pd(v31, v31);
      }
      *((_QWORD *)a4 + 6) = v27;
    }
    else
    {
      *a4 = *v25;
    }
  }
  return v24;
}
