/*
 * XREFs of SfnINOUTMENUGETOBJECT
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

__int64 __fastcall SfnINOUTMENUGETOBJECT(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        ULONG_PTR Destination,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r15d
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
  ULONG_PTR v22; // rdi
  _QWORD *v23; // rbx
  __int128 v25; // [rsp+58h] [rbp-100h]
  __int64 v26; // [rsp+68h] [rbp-F0h]
  __m128i v27; // [rsp+70h] [rbp-E8h] BYREF
  volatile void *Address; // [rsp+80h] [rbp-D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-98h] BYREF
  int v31; // [rsp+C8h] [rbp-90h]
  __int64 v32; // [rsp+D0h] [rbp-88h]
  __int128 v33; // [rsp+D8h] [rbp-80h]
  __int128 v34; // [rsp+E8h] [rbp-70h]
  ULONG_PTR v35; // [rsp+F8h] [rbp-60h]
  __int64 v36; // [rsp+100h] [rbp-58h]
  __m128i v37; // [rsp+110h] [rbp-48h]
  volatile void *v38; // [rsp+120h] [rbp-38h]
  volatile void *Source; // [rsp+160h] [rbp+8h] BYREF
  int v40; // [rsp+168h] [rbp+10h] BYREF

  v10 = a2;
  Source = 0LL;
  v40 = 0;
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
  memset_0(&v30, 0, 0x48uLL);
  v30 = v14;
  v31 = v10;
  v32 = a3;
  v33 = *a4;
  v34 = a4[1];
  v35 = Destination;
  v36 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v13 + 66);
  v25 = *(_OWORD *)(v16 + 64);
  v26 = *(_QWORD *)(v16 + 80);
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
  EtwTraceBeginCallback(102LL);
  v19 = KeUserModeCallback(102LL, (__int64)&v30, 72LL, (__int64)&Source, (__int64)&v40);
  EtwTraceEndCallback(102LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&a6);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v21 + 64) = v25;
  *(_QWORD *)(v21 + 80) = v26;
  if ( v19 >= 0 && v40 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    BugCheckParameter3[2] = Destination;
    if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
    {
      return v22;
    }
    v27 = 0LL;
    Address = 0LL;
    RtlCopyFromUser(&v27, Source, 0x18uLL);
    v37 = v27;
    v38 = Address;
    if ( _mm_cvtsi128_si32(_mm_srli_si128(v27, 8)) == 8 )
    {
      v23 = Address;
      ProbeForRead(Address, 8uLL, 4u);
      *((_QWORD *)a4 + 3) = *v23;
      return v22;
    }
  }
  return 0LL;
}
