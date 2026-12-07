/*
 * XREFs of SfnINOUTLPPOINT5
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

__int64 __fastcall SfnINOUTLPPOINT5(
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
  __int64 v22; // rbx
  __int64 v23; // rcx
  volatile void *v24; // rdx
  _DWORD v26[6]; // [rsp+30h] [rbp-138h] BYREF
  int v27; // [rsp+48h] [rbp-120h] BYREF
  unsigned int v28; // [rsp+4Ch] [rbp-11Ch]
  volatile void *Source; // [rsp+50h] [rbp-118h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-110h] BYREF
  __int128 v31; // [rsp+68h] [rbp-100h]
  __int64 v32; // [rsp+78h] [rbp-F0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+80h] [rbp-E8h] BYREF
  __int128 v34; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-C8h]
  __int64 v36; // [rsp+B0h] [rbp-B8h]
  __int64 v37; // [rsp+B8h] [rbp-B0h]
  __int64 v38; // [rsp+E0h] [rbp-88h] BYREF
  int v39; // [rsp+E8h] [rbp-80h]
  __int64 v40; // [rsp+F0h] [rbp-78h]
  __int128 v41; // [rsp+F8h] [rbp-70h]
  __int128 v42; // [rsp+108h] [rbp-60h]
  __int64 v43; // [rsp+118h] [rbp-50h]
  __int64 v44; // [rsp+120h] [rbp-48h]
  __int64 v45; // [rsp+128h] [rbp-40h]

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
  memset_0(&v38, 0, 0x50uLL);
  v38 = v14;
  v39 = a2;
  v40 = a3;
  v41 = *a4;
  v42 = a4[1];
  v43 = *((_QWORD *)a4 + 4);
  v44 = a5;
  v45 = a6;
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
  EtwTraceBeginCallback(18LL);
  v19 = KeUserModeCallback(18LL, (__int64)&v38, 80LL, (__int64)&Source, (__int64)v26);
  EtwTraceEndCallback(18LL);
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
  if ( v19 < 0 || v26[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v22 = Destination;
  v37 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v22;
  }
  v23 = *((_QWORD *)PtiCurrent() + 70);
  if ( !v23 || (*(_DWORD *)(v23 + 84) & 1) == 0 || *(__int128 **)(v23 + 96) != a4 )
  {
    v24 = (volatile void *)*((_QWORD *)Source + 2);
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    RtlCopyFromUser(&v34, v24, 0x28uLL);
    *a4 = v34;
    a4[1] = v35;
    *((_QWORD *)a4 + 4) = v36;
    return v22;
  }
  return 0LL;
}
