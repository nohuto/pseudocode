/*
 * XREFs of SfnOUTLPRECT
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
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnOUTLPRECT(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r15d
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  volatile void *v26; // rdx
  _DWORD v28[6]; // [rsp+30h] [rbp-E8h] BYREF
  int v29; // [rsp+48h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+4Ch] [rbp-CCh]
  volatile void *Source; // [rsp+50h] [rbp-C8h] BYREF
  __int64 Destination; // [rsp+58h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+68h] [rbp-B0h]
  __int64 v34; // [rsp+78h] [rbp-A0h]
  __int128 v35; // [rsp+80h] [rbp-98h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+90h] [rbp-88h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-78h] BYREF
  int v38; // [rsp+A8h] [rbp-70h]
  int v39; // [rsp+ACh] [rbp-6Ch]
  __int64 v40; // [rsp+B0h] [rbp-68h]
  __int64 v41; // [rsp+B8h] [rbp-60h]
  __int64 v42; // [rsp+C0h] [rbp-58h]
  __int64 v43; // [rsp+C8h] [rbp-50h]

  v10 = a2;
  Source = 0LL;
  v28[0] = 0;
  v33 = 0LL;
  v34 = 0LL;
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
  v39 = 0;
  v37 = v14;
  v38 = v10;
  v40 = a3;
  v41 = a5;
  v42 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v33 = *(_OWORD *)(v16 + 64);
  v34 = *(_QWORD *)(v16 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v29, v15);
  EtwTraceBeginCallback(34LL);
  v19 = KeUserModeCallback(34LL, (__int64)&v37, 40LL, (__int64)&Source, (__int64)v28);
  EtwTraceEndCallback(34LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v33;
  *(_QWORD *)(v21 + 80) = v34;
  if ( v19 < 0 || v28[0] != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v24 = Destination;
  v43 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    return v24;
  }
  v25 = *((_QWORD *)PtiCurrent(v23, v22) + 70);
  if ( !v25 || (*(_DWORD *)(v25 + 84) & 1) == 0 || *(_OWORD **)(v25 + 96) != a4 )
  {
    v26 = (volatile void *)*((_QWORD *)Source + 2);
    v35 = 0LL;
    RtlCopyFromUser(&v35, v26, 0x10uLL);
    *a4 = v35;
    return v24;
  }
  return 0LL;
}
