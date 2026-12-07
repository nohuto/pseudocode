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

ULONG_PTR __fastcall SfnINDEVICECHANGE(__int64 *a1, int a2, ULONG_PTR a3, char *a4, __int64 a5, __int64 a6, char a7)
{
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // r13
  __int64 v14; // r15
  __int64 v15; // rcx
  ULONG_PTR v16; // rcx
  unsigned int *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // r14d
  BOOL v29; // r15d
  char v30; // bl
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  ULONG_PTR v35; // rbx
  struct tagTHREADINFO *v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // r12
  PVOID *v40; // rdx
  struct tagTHREADINFO *v41; // rax
  int v42; // [rsp+38h] [rbp-340h]
  int v43; // [rsp+3Ch] [rbp-33Ch] BYREF
  ULONG_PTR Destination[3]; // [rsp+40h] [rbp-338h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-320h] BYREF
  ULONG_PTR v46; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v48; // [rsp+70h] [rbp-308h] BYREF
  void (*v49)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v50; // [rsp+90h] [rbp-2E8h]
  __int64 v51; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _BYTE v53[96]; // [rsp+E0h] [rbp-298h] BYREF
  _BYTE v54[512]; // [rsp+140h] [rbp-238h] BYREF
  int v55; // [rsp+3B0h] [rbp+38h]

  v46 = a3;
  LODWORD(Destination[0]) = a2;
  v55 = a7 & 1;
  v9 = (unsigned __int16)a3 & 0x8000;
  memset_0(v53, 0, sizeof(v53));
  Source = 0LL;
  v43 = 0;
  v50 = 0LL;
  v51 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v11, v10);
  if ( CurrentThreadWin32Thread )
  {
    v13 = *CurrentThreadWin32Thread;
  }
  else
  {
    v13 = 0LL;
  }
  if ( a1 )
  {
    v14 = a1[5] - *(_QWORD *)(v13 + 520);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 0LL;
  v42 = 0;
  if ( v9 && a4 && a4 >= MmSystemRangeStart )
  {
    v15 = *(unsigned int *)a4;
    v42 = *(_DWORD *)a4;
  }
  v16 = (v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v16;
  if ( v16 > 0x800 )
  {
    v38 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v17 = (unsigned int *)v38;
    if ( v38 )
    {
      v39 = (_QWORD *)(v38 + 32);
      *(_QWORD *)(v38 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v38 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v17 + 2) = *v39;
        *v17 = 104;
        goto LABEL_10;
      }
      Win32FreePool(v17);
    }
  }
  else
  {
    if ( v16 + 104 <= 0x200 )
    {
      v17 = (unsigned int *)v54;
      memset_0(v54, 0, sizeof(v54));
LABEL_9:
      *((_QWORD *)v17 + 2) = v17 + 26;
      *((_QWORD *)v17 + 4) = 0LL;
      *v17 = RegionSize + 104;
LABEL_10:
      v17[1] = RegionSize;
      v17[2] = 0;
      v17[6] = 96;
      goto LABEL_11;
    }
    v17 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v16 + 104), 1667461973LL);
    if ( v17 )
    {
      goto LABEL_9;
    }
  }
  v17 = 0LL;
LABEL_11:
  if ( !v17 )
  {
    return 0LL;
  }
  PsGetCurrentThreadWin32Thread(v19, v18);
  v48 = 0LL;
  v49 = 0LL;
  if ( v17 != (unsigned int *)v53 && v17 != (unsigned int *)v54 )
  {
    v37 = PtiCurrent(v21, v20);
    *(_QWORD *)&v48 = *((_QWORD *)v37 + 48);
    *((_QWORD *)v37 + 48) = &v48;
    *((_QWORD *)&v48 + 1) = v17;
    v49 = Win32FreePool;
  }
  *((_QWORD *)v17 + 5) = v14;
  v17[12] = Destination[0];
  *((_QWORD *)v17 + 7) = v46;
  if ( v42 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v17, a4, *(unsigned int *)a4, (void **)v17 + 10) < 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    *((_QWORD *)v17 + 10) = a4;
  }
  v17[22] = v55;
  *((_QWORD *)v17 + 8) = a5;
  *((_QWORD *)v17 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v23 = *(_QWORD *)(v13 + 528);
  v50 = *(_OWORD *)(v23 + 64);
  v51 = *(_QWORD *)(v23 + 80);
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 72LL) = v14;
  if ( a1 )
  {
    v24 = *a1;
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 64LL) = v24;
  if ( a1 )
  {
    v25 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 80LL) = v25;
  v28 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v25, v22) + 24) >> 2) & 3;
  v29 = 1;
  if ( v28 )
  {
    v30 = *((_BYTE *)PtiCurrent(v27, v26) + 1796);
    UserSessionSwitchLeaveCrit();
    v29 = v30 != 1;
  }
  EtwTraceBeginCallback(28LL);
  *((_QWORD *)v17 + 2) = 0LL;
  v31 = KeUserModeCallback(28LL, (__int64)v17, *v17, (__int64)&Source, (__int64)&v43);
  EtwTraceEndCallback(28LL);
  if ( v28 )
  {
    if ( v28 == 1 )
    {
      EnterSharedCrit(0LL, v29);
    }
    else
    {
      EnterCrit(0LL, v29);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
  v34 = *(_QWORD *)(v13 + 528);
  *(_OWORD *)(v34 + 64) = v50;
  *(_QWORD *)(v34 + 80) = v51;
  if ( v31 >= 0 && v43 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v35 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_31;
  }
LABEL_35:
  v35 = 0LL;
LABEL_31:
  if ( v17 != (unsigned int *)v53 && v17 != (unsigned int *)v54 )
  {
    v40 = (PVOID *)(v17 + 8);
    if ( *((_QWORD *)v17 + 4) )
    {
      v46 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v40, &v46, 0x8000u);
    }
    v41 = PtiCurrent(v33, (__int64)v40);
    *((_QWORD *)v41 + 48) = v48;
    ((void (__fastcall *)(_QWORD))v49)(*((_QWORD *)&v48 + 1));
  }
  return v35;
}
