/*
 * XREFs of SfnINDEVICECHANGE
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINDEVICECHANGE(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        char *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // rcx
  ULONG_PTR v17; // rcx
  unsigned int *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // r12d
  _BOOL8 v25; // r14
  char v26; // bl
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rax
  ULONG_PTR v32; // rbx
  struct tagTHREADINFO *v34; // rax
  __int64 v35; // rax
  _QWORD *v36; // r13
  int v37; // [rsp+38h] [rbp-340h]
  int v38; // [rsp+3Ch] [rbp-33Ch] BYREF
  ULONG_PTR Destination[3]; // [rsp+40h] [rbp-338h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-320h] BYREF
  ULONG_PTR v41; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v43; // [rsp+70h] [rbp-308h] BYREF
  void (*v44)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v45; // [rsp+90h] [rbp-2E8h]
  __int64 v46; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _BYTE v48[96]; // [rsp+E0h] [rbp-298h] BYREF
  _BYTE v49[512]; // [rsp+140h] [rbp-238h] BYREF
  int v50; // [rsp+3B0h] [rbp+38h]

  v41 = a3;
  LODWORD(Destination[0]) = a2;
  v50 = a7 & 1;
  v10 = (unsigned __int16)a3 & 0x8000;
  memset_0(v48, 0, sizeof(v48));
  Source = 0LL;
  v38 = 0;
  v45 = 0LL;
  v46 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
  if ( CurrentThreadWin32Thread )
  {
    v14 = *CurrentThreadWin32Thread;
  }
  else
  {
    v14 = 0LL;
  }
  if ( a1 )
  {
    v15 = a1[5] - *(_QWORD *)(v14 + 520);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = 0LL;
  v37 = 0;
  if ( v10 && a4 && a4 >= MmSystemRangeStart )
  {
    v16 = *(unsigned int *)a4;
    v37 = *(_DWORD *)a4;
  }
  v17 = (v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v17;
  if ( v17 > 0x800 )
  {
    v35 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v18 = (unsigned int *)v35;
    if ( v35 )
    {
      v36 = (_QWORD *)(v35 + 32);
      *(_QWORD *)(v35 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v35 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v18 + 2) = *v36;
        *v18 = 104;
        goto LABEL_10;
      }
      Win32FreePool(v18);
    }
  }
  else
  {
    if ( v17 + 104 <= 0x200 )
    {
      v18 = (unsigned int *)v49;
      memset_0(v49, 0, sizeof(v49));
LABEL_9:
      *((_QWORD *)v18 + 2) = v18 + 26;
      *((_QWORD *)v18 + 4) = 0LL;
      *v18 = RegionSize + 104;
LABEL_10:
      v18[1] = RegionSize;
      v18[2] = 0;
      v18[6] = 96;
      goto LABEL_11;
    }
    v18 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v17 + 104), 1667461973LL);
    if ( v18 )
    {
      goto LABEL_9;
    }
  }
  v18 = 0LL;
LABEL_11:
  if ( !v18 )
  {
    return 0LL;
  }
  PsGetCurrentThreadWin32Thread(v20, v19);
  v43 = 0LL;
  v44 = 0LL;
  if ( v18 != (unsigned int *)v48 && v18 != (unsigned int *)v49 )
  {
    v34 = PtiCurrent();
    *(_QWORD *)&v43 = *((_QWORD *)v34 + 48);
    *((_QWORD *)v34 + 48) = &v43;
    *((_QWORD *)&v43 + 1) = v18;
    v44 = Win32FreePool;
  }
  *((_QWORD *)v18 + 5) = v15;
  v18[12] = Destination[0];
  *((_QWORD *)v18 + 7) = v41;
  if ( v37 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, a4, *(unsigned int *)a4, (void **)v18 + 10) < 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    *((_QWORD *)v18 + 10) = a4;
  }
  v18[22] = v50;
  *((_QWORD *)v18 + 8) = a5;
  *((_QWORD *)v18 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v21 = *(_QWORD *)(v14 + 528);
  v45 = *(_OWORD *)(v21 + 64);
  v46 = *(_QWORD *)(v21 + 80);
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 72LL) = v15;
  if ( a1 )
  {
    v22 = *a1;
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) = v22;
  if ( a1 )
  {
    v23 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 80LL) = v23;
  v24 = GET_USERCRIT_DISPOSITION();
  LODWORD(v25) = 1;
  if ( v24 )
  {
    v26 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v28, v27);
    v25 = v26 != 1;
  }
  EtwTraceBeginCallback(28LL);
  *((_QWORD *)v18 + 2) = 0LL;
  v29 = KeUserModeCallback(28LL, (__int64)v18, *v18, (__int64)&Source, (__int64)&v38);
  EtwTraceEndCallback(28LL);
  if ( v24 )
  {
    if ( v24 == 1 )
    {
      EnterSharedCrit(0LL, v25);
    }
    else
    {
      EnterCrit(0LL, v25);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v30);
  v31 = *(_QWORD *)(v14 + 528);
  *(_OWORD *)(v31 + 64) = v45;
  *(_QWORD *)(v31 + 80) = v46;
  if ( v29 >= 0 && v38 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v32 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_31;
  }
LABEL_35:
  v32 = 0LL;
LABEL_31:
  if ( v18 != (unsigned int *)v48 && v18 != (unsigned int *)v49 )
  {
    if ( *((_QWORD *)v18 + 4) )
    {
      v41 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v18 + 4, &v41, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v43;
    ((void (__fastcall *)(_QWORD))v44)(*((_QWORD *)&v43 + 1));
  }
  return v32;
}
