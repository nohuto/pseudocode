/*
 * XREFs of SfnSHELLSYNCDISPLAYCHANGED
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
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_3669643576__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnSHELLSYNCDISPLAYCHANGED(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r12d
  unsigned int v12; // edi
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // r15
  __int64 v15; // r14
  _OWORD *v16; // rax
  char *v17; // rcx
  __int64 v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  ULONG_PTR v27; // r15
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  volatile void *v31; // rbx
  _OWORD *v32; // rcx
  _OWORD *v33; // rax
  __int64 v35; // rcx
  volatile void *v36; // rbx
  _OWORD *v37; // rax
  int v38; // [rsp+30h] [rbp-F28h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-F20h] BYREF
  ULONG_PTR Destination[2]; // [rsp+50h] [rbp-F08h] BYREF
  char v41[8]; // [rsp+60h] [rbp-EF8h] BYREF
  __int128 v42; // [rsp+68h] [rbp-EF0h]
  __int64 v43; // [rsp+78h] [rbp-EE0h]
  ULONG_PTR BugCheckParameter3[8]; // [rsp+80h] [rbp-ED8h] BYREF
  _BYTE v45[1216]; // [rsp+C0h] [rbp-E98h] BYREF
  __int64 v46; // [rsp+580h] [rbp-9D8h] BYREF
  int v47; // [rsp+588h] [rbp-9D0h]
  __int64 v48; // [rsp+590h] [rbp-9C8h]
  char v49; // [rsp+598h] [rbp-9C0h] BYREF
  __int64 v50; // [rsp+A50h] [rbp-508h]
  __int64 v51; // [rsp+A58h] [rbp-500h]
  _BYTE v52[1216]; // [rsp+A60h] [rbp-4F8h] BYREF

  v10 = a2;
  v12 = 0;
  Source = 0LL;
  v38 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v13 = PtiCurrent((__int64)a1, a2);
  v14 = v13;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  memset_0(&v46, 0, 0x4E0uLL);
  v46 = v15;
  v47 = v10 & 0x1FFFF;
  v48 = a3;
  v16 = a4;
  v17 = &v49;
  v18 = 9LL;
  v19 = 9LL;
  do
  {
    *(_OWORD *)v17 = *v16;
    *((_OWORD *)v17 + 1) = v16[1];
    *((_OWORD *)v17 + 2) = v16[2];
    *((_OWORD *)v17 + 3) = v16[3];
    *((_OWORD *)v17 + 4) = v16[4];
    *((_OWORD *)v17 + 5) = v16[5];
    *((_OWORD *)v17 + 6) = v16[6];
    v17 += 128;
    *((_OWORD *)v17 - 1) = v16[7];
    v16 += 8;
    --v19;
  }
  while ( v19 );
  *(_OWORD *)v17 = *v16;
  *((_OWORD *)v17 + 1) = v16[1];
  *((_OWORD *)v17 + 2) = v16[2];
  *((_DWORD *)v17 + 12) = *((_DWORD *)v16 + 12);
  v50 = a5;
  v51 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v21 = *((_QWORD *)v14 + 66);
  v42 = *(_OWORD *)(v21 + 64);
  v43 = *(_QWORD *)(v21 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
  v22 = 0LL;
  if ( a1 )
  {
    v22 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v22;
  if ( a1 )
  {
    v23 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v23;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v41, v20);
  EtwTraceBeginCallback(129LL);
  v24 = KeUserModeCallback(129LL, (__int64)&v46, 1248LL, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(129LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v41);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v26 + 64) = v42;
  *(_QWORD *)(v26 + 80) = v43;
  if ( v24 >= 0 && v38 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v27 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v27;
    }
    if ( (unsigned int)Feature_3669643576__private_IsEnabledDeviceUsageNoInline() )
    {
      v30 = *((_QWORD *)PtiCurrent(v29, v28) + 70);
      if ( !v30 || (*(_DWORD *)(v30 + 84) & 1) == 0 || *(_BYTE **)(v30 + 96) != v52 )
      {
        v31 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(v45, 0, 0x4B4uLL);
        RtlCopyFromUser(v45, v31, 0x4B4uLL);
        v32 = v52;
        v33 = v45;
        do
        {
          *v32 = *v33;
          v32[1] = v33[1];
          v32[2] = v33[2];
          v32[3] = v33[3];
          v32[4] = v33[4];
          v32[5] = v33[5];
          v32[6] = v33[6];
          v32 += 8;
          *(v32 - 1) = v33[7];
          v33 += 8;
          --v18;
        }
        while ( v18 );
        *v32 = *v33;
        v32[1] = v33[1];
        v32[2] = v33[2];
        *((_DWORD *)v32 + 12) = *((_DWORD *)v33 + 12);
        if ( *(_DWORD *)a4 )
        {
          do
          {
            *(_OWORD *)((char *)a4 + 300 * v12 + 288) = *(_OWORD *)&v52[300 * v12 + 288];
            ++v12;
          }
          while ( v12 < *(_DWORD *)a4 );
        }
        return v27;
      }
    }
    else
    {
      v35 = *((_QWORD *)PtiCurrent(v29, v28) + 70);
      if ( !v35 || (*(_DWORD *)(v35 + 84) & 1) == 0 || *(_OWORD **)(v35 + 96) != a4 )
      {
        v36 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(v45, 0, 0x4B4uLL);
        RtlCopyFromUser(v45, v36, 0x4B4uLL);
        v37 = v45;
        do
        {
          *a4 = *v37;
          a4[1] = v37[1];
          a4[2] = v37[2];
          a4[3] = v37[3];
          a4[4] = v37[4];
          a4[5] = v37[5];
          a4[6] = v37[6];
          a4 += 8;
          *(a4 - 1) = v37[7];
          v37 += 8;
          --v18;
        }
        while ( v18 );
        *a4 = *v37;
        a4[1] = v37[1];
        a4[2] = v37[2];
        *((_DWORD *)a4 + 12) = *((_DWORD *)v37 + 12);
        return v27;
      }
    }
  }
  return 0LL;
}
