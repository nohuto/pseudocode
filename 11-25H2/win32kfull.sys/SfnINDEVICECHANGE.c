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

ULONG_PTR __fastcall SfnINDEVICECHANGE(__int64 *a1, int a2, ULONG_PTR a3, char *a4, __int64 a5, __int64 a6, char a7)
{
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rcx
  ULONG_PTR v16; // rcx
  unsigned int *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // r12d
  BOOL v24; // r14d
  char v25; // bl
  int v26; // ebx
  __int64 v27; // rdx
  __int64 v28; // rax
  ULONG_PTR v29; // rbx
  struct tagTHREADINFO *v31; // rax
  __int64 v32; // rax
  _QWORD *v33; // r13
  int v34; // [rsp+38h] [rbp-340h]
  int v35; // [rsp+3Ch] [rbp-33Ch] BYREF
  ULONG_PTR Destination[3]; // [rsp+40h] [rbp-338h] BYREF
  ULONG_PTR RegionSize; // [rsp+58h] [rbp-320h] BYREF
  ULONG_PTR v38; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v40; // [rsp+70h] [rbp-308h] BYREF
  void (*v41)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v42; // [rsp+90h] [rbp-2E8h]
  __int64 v43; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _BYTE v45[96]; // [rsp+E0h] [rbp-298h] BYREF
  _BYTE v46[512]; // [rsp+140h] [rbp-238h] BYREF
  int v47; // [rsp+3B0h] [rbp+38h]

  v38 = a3;
  LODWORD(Destination[0]) = a2;
  v47 = a7 & 1;
  v9 = (unsigned __int16)a3 & 0x8000;
  memset_0(v45, 0, sizeof(v45));
  Source = 0LL;
  v35 = 0;
  v42 = 0LL;
  v43 = 0LL;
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
  v34 = 0;
  if ( v9 && a4 && a4 >= MmSystemRangeStart )
  {
    v15 = *(unsigned int *)a4;
    v34 = *(_DWORD *)a4;
  }
  v16 = (v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v16;
  if ( v16 > 0x800 )
  {
    v32 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v17 = (unsigned int *)v32;
    if ( v32 )
    {
      v33 = (_QWORD *)(v32 + 32);
      *(_QWORD *)(v32 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v32 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v17 + 2) = *v33;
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
      v17 = (unsigned int *)v46;
      memset_0(v46, 0, sizeof(v46));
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
  v40 = 0LL;
  v41 = 0LL;
  if ( v17 != (unsigned int *)v45 && v17 != (unsigned int *)v46 )
  {
    v31 = PtiCurrent();
    *(_QWORD *)&v40 = *((_QWORD *)v31 + 48);
    *((_QWORD *)v31 + 48) = &v40;
    *((_QWORD *)&v40 + 1) = v17;
    v41 = Win32FreePool;
  }
  *((_QWORD *)v17 + 5) = v14;
  v17[12] = Destination[0];
  *((_QWORD *)v17 + 7) = v38;
  if ( v34 )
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
  v17[22] = v47;
  *((_QWORD *)v17 + 8) = a5;
  *((_QWORD *)v17 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *(_QWORD *)(v13 + 528);
  v42 = *(_OWORD *)(v20 + 64);
  v43 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 72LL) = v14;
  if ( a1 )
  {
    v21 = *a1;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v13 + 528) + 80LL) = v22;
  v23 = GET_USERCRIT_DISPOSITION();
  v24 = 1;
  if ( v23 )
  {
    v25 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v24 = v25 != 1;
  }
  EtwTraceBeginCallback(28LL);
  *((_QWORD *)v17 + 2) = 0LL;
  v26 = KeUserModeCallback(28LL, (__int64)v17, *v17, (__int64)&Source, (__int64)&v35);
  EtwTraceEndCallback(28LL);
  if ( v23 )
  {
    if ( v23 == 1 )
    {
      EnterSharedCrit(0LL, v24);
    }
    else
    {
      EnterCrit(0LL, v24);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
  v28 = *(_QWORD *)(v13 + 528);
  *(_OWORD *)(v28 + 64) = v42;
  *(_QWORD *)(v28 + 80) = v43;
  if ( v26 >= 0 && v35 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v29 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_31;
  }
LABEL_35:
  v29 = 0LL;
LABEL_31:
  if ( v17 != (unsigned int *)v45 && v17 != (unsigned int *)v46 )
  {
    if ( *((_QWORD *)v17 + 4) )
    {
      v38 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v17 + 4, &v38, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v40;
    ((void (__fastcall *)(_QWORD))v41)(*((_QWORD *)&v40 + 1));
  }
  return v29;
}
