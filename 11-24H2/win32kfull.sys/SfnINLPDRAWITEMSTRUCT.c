/*
 * XREFs of SfnINLPDRAWITEMSTRUCT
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
 *     _WindowFromDC
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINLPDRAWITEMSTRUCT(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r14
  __int64 v13; // r15
  __int64 v14; // r12
  unsigned int CurrentProcessId; // ebx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  HDC v23; // rdx
  ULONG_PTR v24; // rbx
  __int64 v26; // rcx
  HWND v27; // rax
  int v28; // [rsp+30h] [rbp-128h] BYREF
  int v29; // [rsp+38h] [rbp-120h] BYREF
  unsigned int v30; // [rsp+3Ch] [rbp-11Ch]
  volatile void *Source; // [rsp+50h] [rbp-108h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-100h] BYREF
  __int128 v33; // [rsp+68h] [rbp-F0h]
  __int64 v34; // [rsp+78h] [rbp-E0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-A8h] BYREF
  int v37; // [rsp+B8h] [rbp-A0h]
  __int64 v38; // [rsp+C0h] [rbp-98h]
  __int128 v39; // [rsp+C8h] [rbp-90h]
  __int128 v40; // [rsp+D8h] [rbp-80h]
  __int128 v41; // [rsp+E8h] [rbp-70h]
  __int128 v42; // [rsp+F8h] [rbp-60h]
  __int64 v43; // [rsp+108h] [rbp-50h]
  __int64 v44; // [rsp+110h] [rbp-48h]

  v29 = a2;
  Source = 0LL;
  v28 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v11 = PtiCurrent((__int64)a1, a2);
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  memset_0(&v36, 0, 0x68uLL);
  v14 = 0LL;
  CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
  if ( (unsigned int)GreGetObjectOwner(*((_QWORD *)a4 + 4), 1LL) != (CurrentProcessId & 0xFFFFFFFC) )
  {
    v26 = *((_QWORD *)a4 + 4);
    if ( v26 )
    {
      v27 = (HWND)WindowFromDC(v26);
      if ( v27 )
      {
        v14 = *((_QWORD *)a4 + 4);
        *((_QWORD *)a4 + 4) = _GetDC(v27);
      }
    }
  }
  v36 = v13;
  v37 = v29;
  v38 = a3;
  *((_DWORD *)a4 + 5) = 0;
  v39 = *a4;
  v40 = a4[1];
  v41 = a4[2];
  v42 = a4[3];
  v43 = a5;
  v44 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v12 + 66);
  v33 = *(_OWORD *)(v17 + 64);
  v34 = *(_QWORD *)(v17 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v29, v16);
  EtwTraceBeginCallback(12LL);
  v20 = KeUserModeCallback(12LL, (__int64)&v36, 104LL, (__int64)&Source, (__int64)&v28);
  EtwTraceEndCallback(12LL);
  if ( v29 )
  {
    if ( v29 == 1 )
    {
      EnterSharedCrit(0LL, v30);
    }
    else
    {
      EnterCrit(0LL, v30);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v22 + 64) = v33;
  *(_QWORD *)(v22 + 80) = v34;
  if ( v20 < 0 || v28 != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v24 = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  if ( v14 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
  {
    _ReleaseDC(*((HWND *)a4 + 4), v23);
    *((_QWORD *)a4 + 4) = v14;
  }
  return v24;
}
