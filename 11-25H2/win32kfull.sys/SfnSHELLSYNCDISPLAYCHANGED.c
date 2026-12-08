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
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rcx
  ULONG_PTR v26; // r15
  __int64 v27; // rcx
  volatile void *v28; // rbx
  _OWORD *v29; // rcx
  _OWORD *v30; // rax
  __int64 v32; // rcx
  volatile void *v33; // rbx
  _OWORD *v34; // rax
  int v35; // [rsp+30h] [rbp-F28h] BYREF
  volatile void *Source; // [rsp+38h] [rbp-F20h] BYREF
  ULONG_PTR Destination[2]; // [rsp+50h] [rbp-F08h] BYREF
  char v38[8]; // [rsp+60h] [rbp-EF8h] BYREF
  __int128 v39; // [rsp+68h] [rbp-EF0h]
  __int64 v40; // [rsp+78h] [rbp-EE0h]
  ULONG_PTR BugCheckParameter3[8]; // [rsp+80h] [rbp-ED8h] BYREF
  _BYTE v42[1216]; // [rsp+C0h] [rbp-E98h] BYREF
  __int64 v43; // [rsp+580h] [rbp-9D8h] BYREF
  int v44; // [rsp+588h] [rbp-9D0h]
  __int64 v45; // [rsp+590h] [rbp-9C8h]
  char v46; // [rsp+598h] [rbp-9C0h] BYREF
  __int64 v47; // [rsp+A50h] [rbp-508h]
  __int64 v48; // [rsp+A58h] [rbp-500h]
  _BYTE v49[1216]; // [rsp+A60h] [rbp-4F8h] BYREF

  v12 = 0;
  Source = 0LL;
  v35 = 0;
  v39 = 0LL;
  v40 = 0LL;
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
  memset_0(&v43, 0, 0x4E0uLL);
  v43 = v15;
  v44 = a2 & 0x1FFFF;
  v45 = a3;
  v16 = a4;
  v17 = &v46;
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
  v47 = a5;
  v48 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v14 + 66);
  v39 = *(_OWORD *)(v20 + 64);
  v40 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
  v21 = 0LL;
  if ( a1 )
  {
    v21 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38);
  EtwTraceBeginCallback(129LL);
  v23 = KeUserModeCallback(129LL, (__int64)&v43, 1248LL, (__int64)&Source, (__int64)&v35);
  EtwTraceEndCallback(129LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v38);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v25 + 64) = v39;
  *(_QWORD *)(v25 + 80) = v40;
  if ( v23 >= 0 && v35 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v26 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v26;
    }
    if ( (unsigned int)Feature_3669643576__private_IsEnabledDeviceUsageNoInline() )
    {
      v27 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v27 || (*(_DWORD *)(v27 + 84) & 1) == 0 || *(_BYTE **)(v27 + 96) != v49 )
      {
        v28 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(v42, 0, 0x4B4uLL);
        RtlCopyFromUser(v42, v28, 0x4B4uLL);
        v29 = v49;
        v30 = v42;
        do
        {
          *v29 = *v30;
          v29[1] = v30[1];
          v29[2] = v30[2];
          v29[3] = v30[3];
          v29[4] = v30[4];
          v29[5] = v30[5];
          v29[6] = v30[6];
          v29 += 8;
          *(v29 - 1) = v30[7];
          v30 += 8;
          --v18;
        }
        while ( v18 );
        *v29 = *v30;
        v29[1] = v30[1];
        v29[2] = v30[2];
        *((_DWORD *)v29 + 12) = *((_DWORD *)v30 + 12);
        if ( *(_DWORD *)a4 )
        {
          do
          {
            *(_OWORD *)((char *)a4 + 300 * v12 + 288) = *(_OWORD *)&v49[300 * v12 + 288];
            ++v12;
          }
          while ( v12 < *(_DWORD *)a4 );
        }
        return v26;
      }
    }
    else
    {
      v32 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v32 || (*(_DWORD *)(v32 + 84) & 1) == 0 || *(_OWORD **)(v32 + 96) != a4 )
      {
        v33 = (volatile void *)*((_QWORD *)Source + 2);
        memset_0(v42, 0, 0x4B4uLL);
        RtlCopyFromUser(v42, v33, 0x4B4uLL);
        v34 = v42;
        do
        {
          *a4 = *v34;
          a4[1] = v34[1];
          a4[2] = v34[2];
          a4[3] = v34[3];
          a4[4] = v34[4];
          a4[5] = v34[5];
          a4[6] = v34[6];
          a4 += 8;
          *(a4 - 1) = v34[7];
          v34 += 8;
          --v18;
        }
        while ( v18 );
        *a4 = *v34;
        a4[1] = v34[1];
        a4[2] = v34[2];
        *((_DWORD *)a4 + 12) = *((_DWORD *)v34 + 12);
        return v26;
      }
    }
  }
  return 0LL;
}
