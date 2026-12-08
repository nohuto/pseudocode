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
  __int64 v14; // r13
  __int64 v15; // r15
  __int64 v16; // rcx
  ULONG_PTR v17; // rcx
  unsigned int *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r14d
  _BOOL8 v30; // r15
  char v31; // bl
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  ULONG_PTR v38; // rbx
  struct tagTHREADINFO *v40; // rax
  __int64 v41; // rax
  _QWORD *v42; // r12
  PVOID *v43; // rdx
  struct tagTHREADINFO *v44; // rax
  int v45; // [rsp+38h] [rbp-340h]
  int v46; // [rsp+3Ch] [rbp-33Ch] BYREF
  ULONG_PTR Destination[3]; // [rsp+40h] [rbp-338h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-320h] BYREF
  ULONG_PTR v49; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v51; // [rsp+70h] [rbp-308h] BYREF
  void (*v52)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v53; // [rsp+90h] [rbp-2E8h]
  __int64 v54; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _BYTE v56[96]; // [rsp+E0h] [rbp-298h] BYREF
  _BYTE v57[512]; // [rsp+140h] [rbp-238h] BYREF
  int v58; // [rsp+3B0h] [rbp+38h]

  v49 = a3;
  LODWORD(Destination[0]) = a2;
  v58 = a7 & 1;
  v10 = (unsigned __int16)a3 & 0x8000;
  memset_0(v56, 0, sizeof(v56));
  Source = 0LL;
  v46 = 0;
  v53 = 0LL;
  v54 = 0LL;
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
  v45 = 0;
  if ( v10 && a4 && a4 >= MmSystemRangeStart )
  {
    v16 = *(unsigned int *)a4;
    v45 = *(_DWORD *)a4;
  }
  v17 = (v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v17;
  if ( v17 > 0x800 )
  {
    v41 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v18 = (unsigned int *)v41;
    if ( v41 )
    {
      v42 = (_QWORD *)(v41 + 32);
      *(_QWORD *)(v41 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v41 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v18 + 2) = *v42;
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
      v18 = (unsigned int *)v57;
      memset_0(v57, 0, sizeof(v57));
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
  v51 = 0LL;
  v52 = 0LL;
  if ( v18 != (unsigned int *)v56 && v18 != (unsigned int *)v57 )
  {
    v40 = PtiCurrent(v22, v21);
    *(_QWORD *)&v51 = *((_QWORD *)v40 + 48);
    *((_QWORD *)v40 + 48) = &v51;
    *((_QWORD *)&v51 + 1) = v18;
    v52 = Win32FreePool;
  }
  *((_QWORD *)v18 + 5) = v15;
  v18[12] = Destination[0];
  *((_QWORD *)v18 + 7) = v49;
  if ( v45 )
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
  v18[22] = v58;
  *((_QWORD *)v18 + 8) = a5;
  *((_QWORD *)v18 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v24 = *(_QWORD *)(v14 + 528);
  v53 = *(_OWORD *)(v24 + 64);
  v54 = *(_QWORD *)(v24 + 80);
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 72LL) = v15;
  if ( a1 )
  {
    v25 = *a1;
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) = v25;
  if ( a1 )
  {
    v26 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v26 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 80LL) = v26;
  v29 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v26, v23) + 24) >> 2) & 3;
  LODWORD(v30) = 1;
  if ( v29 )
  {
    v31 = *((_BYTE *)PtiCurrent(v28, v27) + 1796);
    UserSessionSwitchLeaveCrit(v33, v32);
    v30 = v31 != 1;
  }
  EtwTraceBeginCallback(28LL);
  *((_QWORD *)v18 + 2) = 0LL;
  v34 = KeUserModeCallback(28LL, (__int64)v18, *v18, (__int64)&Source, (__int64)&v46);
  EtwTraceEndCallback(28LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v35);
  v37 = *(_QWORD *)(v14 + 528);
  *(_OWORD *)(v37 + 64) = v53;
  *(_QWORD *)(v37 + 80) = v54;
  if ( v34 >= 0 && v46 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v38 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_31;
  }
LABEL_35:
  v38 = 0LL;
LABEL_31:
  if ( v18 != (unsigned int *)v56 && v18 != (unsigned int *)v57 )
  {
    v43 = (PVOID *)(v18 + 8);
    if ( *((_QWORD *)v18 + 4) )
    {
      v49 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v43, &v49, 0x8000u);
    }
    v44 = PtiCurrent(v36, (__int64)v43);
    *((_QWORD *)v44 + 48) = v51;
    ((void (__fastcall *)(_QWORD))v52)(*((_QWORD *)&v51 + 1));
  }
  return v38;
}
