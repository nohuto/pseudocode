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
        int a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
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
  __int64 v28; // rcx
  volatile void *v29; // rbx
  _OWORD *v30; // rcx
  _OWORD *v31; // rax
  __int64 v33; // rcx
  volatile void *v34; // rbx
  _OWORD *v35; // rax
  int v36; // [rsp+30h] [rbp-F28h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-F20h] BYREF
  ULONG_PTR Destination[2]; // [rsp+50h] [rbp-F08h] BYREF
  char v39[8]; // [rsp+60h] [rbp-EF8h] BYREF
  __int128 v40; // [rsp+68h] [rbp-EF0h]
  __int64 v41; // [rsp+78h] [rbp-EE0h]
  ULONG_PTR BugCheckParameter3[8]; // [rsp+80h] [rbp-ED8h] BYREF
  _BYTE v43[1216]; // [rsp+C0h] [rbp-E98h] BYREF
  __int64 v44; // [rsp+580h] [rbp-9D8h] BYREF
  int v45; // [rsp+588h] [rbp-9D0h]
  __int64 v46; // [rsp+590h] [rbp-9C8h]
  char v47; // [rsp+598h] [rbp-9C0h] BYREF
  __int64 v48; // [rsp+A50h] [rbp-508h]
  __int64 v49; // [rsp+A58h] [rbp-500h]
  _BYTE v50[1216]; // [rsp+A60h] [rbp-4F8h] BYREF

  v12 = 0;
  Source = 0LL;
  v36 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v13 = PtiCurrent();
  v14 = v13;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  memset_0(&v44, 0, 0x4E0uLL);
  v44 = v15;
  v45 = a2 & 0x1FFFF;
  v46 = a3;
  v16 = a4;
  v17 = &v47;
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
  v48 = a5;
  v49 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v21 = *((_QWORD *)v14 + 66);
  v40 = *(_OWORD *)(v21 + 64);
  v41 = *(_QWORD *)(v21 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v39, v20);
  EtwTraceBeginCallback(129LL);
  v24 = KeUserModeCallback(129LL, (__int64)&v44, 1248LL, (__int64)&Source, (__int64)&v36);
  EtwTraceEndCallback(129LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v39);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v26 + 64) = v40;
  *(_QWORD *)(v26 + 80) = v41;
  if ( v24 >= 0 && v36 == 24 )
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
      v28 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v28 || (*(_DWORD *)(v28 + 84) & 1) == 0 || *(_BYTE **)(v28 + 96) != v50 )
      {
        v29 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(v43, 0, 0x4B4uLL);
        RtlCopyFromUser(v43, v29, 0x4B4uLL);
        v30 = v50;
        v31 = v43;
        do
        {
          *v30 = *v31;
          v30[1] = v31[1];
          v30[2] = v31[2];
          v30[3] = v31[3];
          v30[4] = v31[4];
          v30[5] = v31[5];
          v30[6] = v31[6];
          v30 += 8;
          *(v30 - 1) = v31[7];
          v31 += 8;
          --v18;
        }
        while ( v18 );
        *v30 = *v31;
        v30[1] = v31[1];
        v30[2] = v31[2];
        *((_DWORD *)v30 + 12) = *((_DWORD *)v31 + 12);
        if ( *(_DWORD *)a4 )
        {
          do
          {
            *(_OWORD *)((char *)a4 + 300 * v12 + 288) = *(_OWORD *)&v50[300 * v12 + 288];
            ++v12;
          }
          while ( v12 < *(_DWORD *)a4 );
        }
        return v27;
      }
    }
    else
    {
      v33 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v33 || (*(_DWORD *)(v33 + 84) & 1) == 0 || *(_OWORD **)(v33 + 96) != a4 )
      {
        v34 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(v43, 0, 0x4B4uLL);
        RtlCopyFromUser(v43, v34, 0x4B4uLL);
        v35 = v43;
        do
        {
          *a4 = *v35;
          a4[1] = v35[1];
          a4[2] = v35[2];
          a4[3] = v35[3];
          a4[4] = v35[4];
          a4[5] = v35[5];
          a4[6] = v35[6];
          a4 += 8;
          *(a4 - 1) = v35[7];
          v35 += 8;
          --v18;
        }
        while ( v18 );
        *a4 = *v35;
        a4[1] = v35[1];
        a4[2] = v35[2];
        *((_DWORD *)a4 + 12) = *((_DWORD *)v35 + 12);
        return v27;
      }
    }
  }
  return 0LL;
}
