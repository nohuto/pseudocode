/*
 * XREFs of SfnINSTRINGNULL
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINSTRINGNULL(__int64 *a1, int a2, ULONG_PTR a3, int *a4, __int64 a5, __int64 a6, char a7)
{
  int v9; // r14d
  int *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v14; // r13
  unsigned int v15; // r12d
  unsigned __int64 v16; // rdx
  unsigned int v17; // r14d
  ULONG_PTR v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // r14
  void **v22; // r9
  unsigned int v23; // r8d
  CHAR *v24; // rdx
  size_t v25; // r8
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // r15d
  BOOL v31; // r14d
  char v32; // bl
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rax
  ULONG_PTR v36; // rbx
  __int64 v38; // rax
  struct tagTHREADINFO *v39; // rax
  __int64 v40; // rax
  int v41; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR Destination; // [rsp+38h] [rbp-340h] BYREF
  int *v43; // [rsp+40h] [rbp-338h]
  int v44; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  ULONG_PTR v46; // [rsp+68h] [rbp-310h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-308h] BYREF
  __int128 v48; // [rsp+78h] [rbp-300h] BYREF
  void (*v49)(void *); // [rsp+88h] [rbp-2F0h]
  __int128 v50; // [rsp+98h] [rbp-2E0h]
  __int64 v51; // [rsp+A8h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+B0h] [rbp-2C8h] BYREF
  int v53; // [rsp+E0h] [rbp-298h] BYREF
  char v54[92]; // [rsp+E4h] [rbp-294h] BYREF
  _BYTE v55[512]; // [rsp+140h] [rbp-238h] BYREF
  int v56; // [rsp+3B0h] [rbp+38h]

  v46 = a3;
  v44 = a2;
  v9 = a7 & 1;
  v56 = v9;
  memset_0(&v53, 0, 0x58uLL);
  v10 = &v53;
  Source = 0LL;
  v41 = 0;
  v50 = 0LL;
  v51 = 0LL;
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
    Destination = a1[5] - *(_QWORD *)(v14 + 520);
  }
  else
  {
    Destination = 0LL;
  }
  v15 = 0;
  LODWORD(v16) = 0;
  if ( a4 && (*((_QWORD *)a4 + 1) >= (unsigned __int64)MmSystemRangeStart || (unsigned int)a4[1] >> 31 != v9) )
  {
    v15 = 1;
    v16 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v16 < *a4 )
    {
      goto LABEL_43;
    }
    if ( a4[1] < 0 && !v9 )
    {
      v16 *= 2LL;
      if ( v16 > 0xFFFFFFFF )
      {
        goto LABEL_43;
      }
    }
  }
  if ( !v15 )
  {
    v10 = &v53;
    v43 = &v53;
    memset_0(v54, 0, 0x54uLL);
    v53 = 88;
    goto LABEL_15;
  }
  v17 = 8 * v15 + 88;
  v18 = ((unsigned int)v16 + 7LL * v15) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v18;
  if ( v18 > 0x800 )
  {
    v40 = Win32AllocPoolWithQuotaZInit(8 * v15 + 88, 1667461973LL);
    v10 = (int *)v40;
    if ( v40 )
    {
      *(_QWORD *)(v40 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v40 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v10 + 2) = *((_QWORD *)v10 + 4);
        *v10 = v17;
        goto LABEL_14;
      }
      Win32FreePool(v10);
    }
    return 0LL;
  }
  if ( v18 + 8 * v15 + 88 > 0x200 )
  {
    v10 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)v18 + v17, 1667461973LL);
    if ( v10 )
    {
      goto LABEL_13;
    }
    return 0LL;
  }
  v10 = (int *)v55;
  memset_0(v55, 0, sizeof(v55));
LABEL_13:
  *((_QWORD *)v10 + 2) = (char *)v10 + v17;
  *((_QWORD *)v10 + 4) = 0LL;
  v20 = v17 + (unsigned int)RegionSize;
  *v10 = v20;
LABEL_14:
  v10[1] = RegionSize;
  v10[2] = 0;
  v10[6] = 88;
  v43 = v10;
LABEL_15:
  PsGetCurrentThreadWin32Thread(v20, v19);
  v48 = 0LL;
  v49 = 0LL;
  if ( v10 != &v53 && v10 != (int *)v55 )
  {
    v39 = PtiCurrent();
    *(_QWORD *)&v48 = *((_QWORD *)v39 + 48);
    *((_QWORD *)v39 + 48) = &v48;
    *((_QWORD *)&v48 + 1) = v10;
    v49 = Win32FreePool;
  }
  v21 = Destination;
  *((_QWORD *)v10 + 5) = Destination;
  v10[12] = v44;
  *((_QWORD *)v10 + 7) = v46;
  if ( v15 )
  {
    v22 = (void **)(v10 + 20);
    v23 = *a4;
    v24 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( v56 )
      {
        v25 = v23 + 1;
        goto LABEL_22;
      }
      v26 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v24, 2 * v23 + 2, v22);
    }
    else
    {
      if ( !v56 )
      {
        v25 = v23 + 2;
LABEL_22:
        v26 = CaptureCallbackData((struct _CAPTUREBUF *)v10, v24, v25, v22);
        goto LABEL_23;
      }
      v26 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v24, (PCWCH)((v23 >> 1) + 1), v22, 0);
    }
LABEL_23:
    if ( v26 < 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_24;
  }
  if ( a4 )
  {
    v38 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v38 = 0LL;
  }
  *((_QWORD *)v10 + 10) = v38;
LABEL_24:
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v27 = *(_QWORD *)(v14 + 528);
  v50 = *(_OWORD *)(v27 + 64);
  v51 = *(_QWORD *)(v27 + 80);
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 72LL) = v21;
  if ( a1 )
  {
    v28 = *a1;
  }
  else
  {
    v28 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) = v28;
  if ( a1 )
  {
    v29 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v29 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 80LL) = v29;
  v30 = GET_USERCRIT_DISPOSITION();
  v31 = 1;
  if ( v30 )
  {
    v32 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit();
    v31 = v32 != 1;
  }
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v33 = KeUserModeCallback(27LL, (__int64)v10, (unsigned int)*v10, (__int64)&Source, (__int64)&v41);
  EtwTraceEndCallback(27LL);
  if ( v30 )
  {
    if ( v30 == 1 )
    {
      EnterSharedCrit(0LL, v31);
    }
    else
    {
      EnterCrit(0LL, v31);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v34);
  v35 = *(_QWORD *)(v14 + 528);
  *(_OWORD *)(v35 + 64) = v50;
  *(_QWORD *)(v35 + 80) = v51;
  if ( v33 >= 0 && v41 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v36 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_38;
  }
LABEL_43:
  v36 = 0LL;
LABEL_38:
  if ( v10 != &v53 && v10 != (int *)v55 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      v46 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, &v46, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v48;
    ((void (__fastcall *)(_QWORD))v49)(*((_QWORD *)&v48 + 1));
  }
  return v36;
}
