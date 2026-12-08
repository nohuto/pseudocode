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
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // r14
  unsigned int v15; // r15d
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned int Count; // eax
  __int64 v21; // rdx
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG_PTR v25; // rsi
  __int128 *v26; // rbx
  bool v27; // zf
  __int64 v28; // rax
  __int128 v29; // xmm2
  __int128 v30; // xmm3
  __int128 v31; // xmm4
  __m128d v32; // xmm5
  int v34[8]; // [rsp+30h] [rbp-1F8h] BYREF
  volatile void *Source; // [rsp+50h] [rbp-1D8h] BYREF
  ULONG_PTR Destination[3]; // [rsp+58h] [rbp-1D0h] BYREF
  char v37[8]; // [rsp+70h] [rbp-1B8h] BYREF
  __int64 v38; // [rsp+78h] [rbp-1B0h]
  __int128 v39; // [rsp+80h] [rbp-1A8h]
  __int64 v40; // [rsp+90h] [rbp-198h]
  __int128 v41; // [rsp+98h] [rbp-190h] BYREF
  volatile void *Address; // [rsp+A8h] [rbp-180h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+B0h] [rbp-178h] BYREF
  __int128 v44; // [rsp+E8h] [rbp-140h]
  volatile void *v45; // [rsp+F8h] [rbp-130h]
  _BYTE v46[48]; // [rsp+130h] [rbp-F8h]
  __int64 v47; // [rsp+160h] [rbp-C8h] BYREF
  int v48; // [rsp+168h] [rbp-C0h]
  __int64 v49; // [rsp+170h] [rbp-B8h]
  __int64 v50; // [rsp+178h] [rbp-B0h]
  __int64 v51; // [rsp+180h] [rbp-A8h]
  __int128 v52; // [rsp+188h] [rbp-A0h]
  __int128 v53; // [rsp+198h] [rbp-90h]
  __int128 v54; // [rsp+1A8h] [rbp-80h]
  __int128 *v55; // [rsp+1B8h] [rbp-70h]
  __int128 v56; // [rsp+1C0h] [rbp-68h]
  __int128 v57; // [rsp+1D0h] [rbp-58h]
  __int64 v58; // [rsp+1E0h] [rbp-48h]

  v10 = a2;
  Source = 0LL;
  v34[0] = 0;
  v39 = 0LL;
  v40 = 0LL;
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
  v15 = 136;
  memset_0(&v47, 0, 0x88uLL);
  v47 = v14;
  v48 = v10;
  v49 = a3;
  v50 = a5;
  v51 = a6;
  v52 = *a4;
  if ( a3 )
  {
    v53 = a4[1];
    v54 = a4[2];
    v55 = (__int128 *)*((_QWORD *)a4 + 6);
    *((_DWORD *)v55 + 9) = 0;
    v56 = *v55;
    v57 = v55[1];
    v58 = *((_QWORD *)v55 + 4);
    v55 = 0LL;
  }
  else
  {
    v15 = 56;
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v13 + 66);
  v39 = *(_OWORD *)(v17 + 64);
  v40 = *(_QWORD *)(v17 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v37, v21);
  EtwTraceBeginCallback(21LL);
  v22 = KeUserModeCallback(21LL, (__int64)&v47, v15, (__int64)&Source, (__int64)v34);
  EtwTraceEndCallback(21LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v37);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v24 + 64) = v39;
  *(_QWORD *)(v24 + 80) = v40;
  if ( v22 < 0 || v34[0] != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v25 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    v41 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(&v41, Source, 0x18uLL);
    v44 = v41;
    v45 = Address;
    v26 = (__int128 *)Address;
    ProbeForRead(Address, 0x60uLL, 4u);
    if ( a3 )
    {
      v27 = (unsigned int)Feature_3761212731__private_IsEnabledDeviceUsageNoInline() == 0;
      v28 = *((_QWORD *)a4 + 6);
      v38 = v28;
      if ( v27 )
      {
        *a4 = *v26;
        a4[1] = v26[1];
        a4[2] = v26[2];
        *((_QWORD *)a4 + 6) = *((_QWORD *)v26 + 6);
        *(_OWORD *)v28 = *(__int128 *)((char *)v26 + 56);
        *(_OWORD *)(v28 + 16) = *(__int128 *)((char *)v26 + 72);
        *(_QWORD *)(v28 + 32) = *((_QWORD *)v26 + 11);
      }
      else
      {
        v29 = *v26;
        v30 = v26[1];
        v31 = v26[2];
        *(_OWORD *)v46 = v26[3];
        *(_OWORD *)&v46[16] = v26[4];
        *(_OWORD *)&v46[32] = v26[5];
        v32 = *(__m128d *)&v46[32];
        *a4 = v29;
        a4[1] = v30;
        a4[2] = v31;
        *(_OWORD *)v28 = *(_OWORD *)&v46[8];
        *(_OWORD *)(v28 + 16) = *(_OWORD *)&v46[24];
        *(_QWORD *)(v28 + 32) = *(_OWORD *)&_mm_unpackhi_pd(v32, v32);
      }
      *((_QWORD *)a4 + 6) = v28;
    }
    else
    {
      *a4 = *v26;
    }
  }
  return v25;
}
