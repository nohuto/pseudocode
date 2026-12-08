/*
 * XREFs of SfnINLPUAHDRAWMENUITEM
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
 *     _ServerFixupMenuDC
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINLPUAHDRAWMENUITEM(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r12
  Gre::Base *v15; // rax
  HWND v16; // r15
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // edi
  __int64 v21; // rdx
  __int64 v22; // rax
  HDC v23; // rdx
  ULONG_PTR v24; // rdi
  int v26; // [rsp+30h] [rbp-178h] BYREF
  int v27; // [rsp+38h] [rbp-170h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-16Ch]
  volatile void *Source; // [rsp+50h] [rbp-158h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-150h] BYREF
  __int128 v31; // [rsp+68h] [rbp-140h]
  __int64 v32; // [rsp+78h] [rbp-130h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+80h] [rbp-128h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-F8h] BYREF
  int v35; // [rsp+B8h] [rbp-F0h]
  __int64 v36; // [rsp+C0h] [rbp-E8h]
  __int128 v37; // [rsp+C8h] [rbp-E0h]
  __int128 v38; // [rsp+D8h] [rbp-D0h]
  __int128 v39; // [rsp+E8h] [rbp-C0h]
  __int128 v40; // [rsp+F8h] [rbp-B0h]
  __int128 v41; // [rsp+108h] [rbp-A0h]
  __int128 v42; // [rsp+118h] [rbp-90h]
  __int128 v43; // [rsp+128h] [rbp-80h]
  __int128 v44; // [rsp+138h] [rbp-70h]
  __int128 v45; // [rsp+148h] [rbp-60h]
  __int64 v46; // [rsp+158h] [rbp-50h]
  __int64 v47; // [rsp+160h] [rbp-48h]

  v27 = a2;
  Source = 0LL;
  v26 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v11 = PtiCurrent();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  memset_0(&v34, 0, 0xB8uLL);
  v14 = 0LL;
  v15 = ServerFixupMenuDC(*((_QWORD *)a4 + 4), *((_QWORD *)a4 + 8), *((_DWORD *)a4 + 22), 1);
  v16 = (HWND)v15;
  if ( v15 )
  {
    v14 = *((_QWORD *)a4 + 4);
    *((_QWORD *)a4 + 4) = v15;
    *((_QWORD *)a4 + 9) = v15;
  }
  v34 = v13;
  v35 = v27;
  v36 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 21) = 0;
  v37 = *a4;
  v38 = a4[1];
  v39 = a4[2];
  v40 = a4[3];
  v41 = a4[4];
  v42 = a4[5];
  v43 = a4[6];
  v44 = a4[7];
  v45 = a4[8];
  v46 = a5;
  v47 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v12 + 66);
  v31 = *(_OWORD *)(v17 + 64);
  v32 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v27);
  EtwTraceBeginCallback(107LL);
  v20 = KeUserModeCallback(107LL, (__int64)&v34, 184LL, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(107LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v22 + 64) = v31;
  *(_QWORD *)(v22 + 80) = v32;
  if ( v20 < 0 || v26 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v24 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( v16 )
  {
    _ReleaseDC(v16, v23);
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      *((_QWORD *)a4 + 4) = v14;
      *((_QWORD *)a4 + 9) = v14;
    }
  }
  return v24;
}
