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
        int a2,
        __int64 a3,
        __int128 *a4,
        __int64 Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  volatile void *v23; // rdx
  __int128 v25; // [rsp+48h] [rbp-110h]
  __int64 v26; // [rsp+58h] [rbp-100h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v28; // [rsp+70h] [rbp-E8h] BYREF
  __int128 v29; // [rsp+80h] [rbp-D8h]
  __int128 v30; // [rsp+90h] [rbp-C8h]
  __int64 v31; // [rsp+A0h] [rbp-B8h]
  __int64 v32; // [rsp+D0h] [rbp-88h] BYREF
  int v33; // [rsp+D8h] [rbp-80h]
  __int64 v34; // [rsp+E0h] [rbp-78h]
  __int64 v35; // [rsp+E8h] [rbp-70h]
  __int64 v36; // [rsp+F0h] [rbp-68h]
  __int128 v37; // [rsp+F8h] [rbp-60h]
  __int128 v38; // [rsp+108h] [rbp-50h]
  __int128 v39; // [rsp+118h] [rbp-40h]
  volatile void *Source; // [rsp+160h] [rbp+8h] BYREF
  int v41; // [rsp+168h] [rbp+10h] BYREF

  Source = 0LL;
  v41 = 0;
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
  memset_0(&v32, 0, 0x58uLL);
  v32 = v14;
  v33 = a2;
  v34 = a3;
  *((_DWORD *)a4 + 5) = 0;
  *((_DWORD *)a4 + 11) = 0;
  v37 = *a4;
  v38 = a4[1];
  v39 = a4[2];
  v35 = Destination;
  v36 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v13 + 66);
  v25 = *(_OWORD *)(v15 + 64);
  v26 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(v15 + 72) = v14;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  EtwTraceBeginCallback(5LL);
  v18 = KeUserModeCallback(5LL, (__int64)&v32, 88LL, (__int64)&Source, (__int64)&v41);
  EtwTraceEndCallback(5LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v20 + 64) = v25;
  *(_QWORD *)(v20 + 80) = v26;
  if ( v18 >= 0 && v41 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v21 = Destination;
    v31 = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v21;
    }
    v22 = *((_QWORD *)PtiCurrent() + 70);
    if ( !v22 || (*(_DWORD *)(v22 + 84) & 1) == 0 || *(__int128 **)(v22 + 96) != a4 )
    {
      v23 = (volatile void *)*((_QWORD *)Source + 2);
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      RtlCopyFromUser(&v28, v23, 0x30uLL);
      *a4 = v28;
      a4[1] = v29;
      a4[2] = v30;
      return v21;
    }
  }
  return 0LL;
}
