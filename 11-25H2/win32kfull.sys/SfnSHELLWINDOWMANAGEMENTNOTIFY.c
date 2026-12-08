/*
 * XREFs of SfnSHELLWINDOWMANAGEMENTNOTIFY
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

ULONG_PTR __fastcall SfnSHELLWINDOWMANAGEMENTNOTIFY(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rax
  ULONG_PTR result; // rax
  _DWORD v20[6]; // [rsp+30h] [rbp-138h] BYREF
  int v21; // [rsp+48h] [rbp-120h] BYREF
  unsigned int v22; // [rsp+4Ch] [rbp-11Ch]
  volatile void *Source; // [rsp+50h] [rbp-118h] BYREF
  ULONG_PTR Destination[2]; // [rsp+58h] [rbp-110h] BYREF
  __int128 v25; // [rsp+68h] [rbp-100h]
  __int64 v26; // [rsp+78h] [rbp-F0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-B8h] BYREF
  int v29; // [rsp+B8h] [rbp-B0h]
  __int64 v30; // [rsp+C0h] [rbp-A8h]
  __int128 v31; // [rsp+C8h] [rbp-A0h]
  __int128 v32; // [rsp+D8h] [rbp-90h]
  __int128 v33; // [rsp+E8h] [rbp-80h]
  __int128 v34; // [rsp+F8h] [rbp-70h]
  __int128 v35; // [rsp+108h] [rbp-60h]
  __int64 v36; // [rsp+118h] [rbp-50h]
  __int64 v37; // [rsp+120h] [rbp-48h]

  Source = 0LL;
  v20[0] = 0;
  v25 = 0LL;
  v26 = 0LL;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v12 = 0LL;
  }
  memset_0(&v28, 0, 0x78uLL);
  v28 = v12;
  v29 = a2 & 0x1FFFF;
  v30 = a3;
  *((_DWORD *)a4 + 3) = 0;
  *((_DWORD *)a4 + 19) = 0;
  v31 = *a4;
  v32 = a4[1];
  v33 = a4[2];
  v34 = a4[3];
  v35 = a4[4];
  v36 = a5;
  v37 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v13 = *((_QWORD *)v11 + 66);
  v25 = *(_OWORD *)(v13 + 64);
  v26 = *(_QWORD *)(v13 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
  if ( a1 )
  {
    v14 = *a1;
  }
  else
  {
    v14 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v14;
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v15 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v15;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v21);
  EtwTraceBeginCallback(54LL);
  v16 = KeUserModeCallback(54LL, (__int64)&v28, 120LL, (__int64)&Source, (__int64)v20);
  EtwTraceEndCallback(54LL);
  if ( v21 )
  {
    if ( v21 == 1 )
    {
      EnterSharedCrit(0LL, v22);
    }
    else
    {
      EnterCrit(0LL, v22);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  v18 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v18 + 64) = v25;
  *(_QWORD *)(v18 + 80) = v26;
  if ( v16 < 0 || v20[0] != 24 )
  {
    return 0LL;
  }
  Destination[0] = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  result = Destination[0];
  BugCheckParameter3[2] = Destination[0];
  return result;
}
