/*
 * XREFs of SfnINOUTDRAG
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
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnINOUTDRAG(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r12d
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rcx
  volatile void *v26; // rdx
  __int128 v28; // [rsp+48h] [rbp-110h]
  __int64 v29; // [rsp+58h] [rbp-100h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v32; // [rsp+80h] [rbp-D8h]
  __int128 v33; // [rsp+90h] [rbp-C8h]
  __int64 v34; // [rsp+A0h] [rbp-B8h]
  __int64 v35; // [rsp+D0h] [rbp-88h] BYREF
  int v36; // [rsp+D8h] [rbp-80h]
  __int64 v37; // [rsp+E0h] [rbp-78h]
  __int64 v38; // [rsp+E8h] [rbp-70h]
  __int64 v39; // [rsp+F0h] [rbp-68h]
  __int128 v40; // [rsp+F8h] [rbp-60h]
  __int128 v41; // [rsp+108h] [rbp-50h]
  __int128 v42; // [rsp+118h] [rbp-40h]
  volatile void *Source; // [rsp+160h] [rbp+8h] BYREF
  int v44; // [rsp+168h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v44 = 0;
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
  memset_0(&v35, 0, 0x58uLL);
  v35 = v14;
  v36 = v10;
  v37 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 11) = 0;
  v40 = *a4;
  v41 = a4[1];
  v42 = a4[2];
  v38 = Destination;
  v39 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v28 = *(_OWORD *)(v16 + 64);
  v29 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(v16 + 72) = v14;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6, v15);
  EtwTraceBeginCallback(5LL);
  v19 = KeUserModeCallback(5LL, (__int64)&v35, 88LL, (__int64)&Source, (__int64)&v44);
  EtwTraceEndCallback(5LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v28;
  *(_QWORD *)(v21 + 80) = v29;
  if ( v19 >= 0 && v44 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v24 = Destination;
    v34 = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v24;
    }
    v25 = *((_QWORD *)PtiCurrent(v23, v22) + 70);
    if ( !v25 || (*(_DWORD *)(v25 + 84) & 1) == 0 || *(__int128 **)(v25 + 96) != a4 )
    {
      v26 = (volatile void *)*((_QWORD *)Source + 2);
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      RtlCopyFromUser(&v31, v26, 0x30uLL);
      *a4 = v31;
      a4[1] = v32;
      a4[2] = v33;
      return v24;
    }
  }
  return 0LL;
}
