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

ULONG_PTR __fastcall SfnINSTRINGNULL(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        int *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v10; // r14d
  int *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v15; // r13
  unsigned int v16; // r12d
  unsigned __int64 v17; // rdx
  unsigned int v18; // r14d
  ULONG_PTR v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r14
  void **v23; // r9
  unsigned int v24; // r8d
  CHAR *v25; // rdx
  size_t v26; // r8
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // r15d
  _BOOL8 v32; // r14
  char v33; // bl
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rax
  ULONG_PTR v39; // rbx
  __int64 v41; // rax
  struct tagTHREADINFO *v42; // rax
  __int64 v43; // rax
  int v44; // [rsp+30h] [rbp-348h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-340h] BYREF
  int *v46; // [rsp+40h] [rbp-338h]
  int v47; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  ULONG_PTR v49; // [rsp+68h] [rbp-310h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-308h] BYREF
  __int128 v51; // [rsp+78h] [rbp-300h] BYREF
  void (*v52)(void *); // [rsp+88h] [rbp-2F0h]
  __int128 v53; // [rsp+98h] [rbp-2E0h]
  __int64 v54; // [rsp+A8h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+B0h] [rbp-2C8h] BYREF
  int v56; // [rsp+E0h] [rbp-298h] BYREF
  char v57[92]; // [rsp+E4h] [rbp-294h] BYREF
  _BYTE v58[512]; // [rsp+140h] [rbp-238h] BYREF
  int v59; // [rsp+3B0h] [rbp+38h]

  v49 = a3;
  v47 = a2;
  v10 = a7 & 1;
  v59 = v10;
  memset_0(&v56, 0, 0x58uLL);
  v11 = &v56;
  Source = 0LL;
  v44 = 0;
  v53 = 0LL;
  v54 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v13, v12);
  if ( CurrentThreadWin32Thread )
  {
    v15 = *CurrentThreadWin32Thread;
  }
  else
  {
    v15 = 0LL;
  }
  if ( a1 )
  {
    Destination = a1[5] - *(_QWORD *)(v15 + 520);
  }
  else
  {
    Destination = 0LL;
  }
  v16 = 0;
  LODWORD(v17) = 0;
  if ( a4 && (*((_QWORD *)a4 + 1) >= (unsigned __int64)MmSystemRangeStart || (unsigned int)a4[1] >> 31 != v10) )
  {
    v16 = 1;
    v17 = (unsigned int)(*a4 + 2);
    if ( (unsigned int)v17 < *a4 )
    {
      goto LABEL_43;
    }
    if ( a4[1] < 0 && !v10 )
    {
      v17 *= 2LL;
      if ( v17 > 0xFFFFFFFF )
      {
        goto LABEL_43;
      }
    }
  }
  if ( !v16 )
  {
    v11 = &v56;
    v46 = &v56;
    memset_0(v57, 0, 0x54uLL);
    v56 = 88;
    goto LABEL_15;
  }
  v18 = 8 * v16 + 88;
  v19 = ((unsigned int)v17 + 7LL * v16) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v19;
  if ( v19 > 0x800 )
  {
    v43 = Win32AllocPoolWithQuotaZInit(8 * v16 + 88, 1667461973LL);
    v11 = (int *)v43;
    if ( v43 )
    {
      *(_QWORD *)(v43 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v43 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v11 + 2) = *((_QWORD *)v11 + 4);
        *v11 = v18;
        goto LABEL_14;
      }
      Win32FreePool(v11);
    }
    return 0LL;
  }
  if ( v19 + 8 * v16 + 88 > 0x200 )
  {
    v11 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)v19 + v18, 1667461973LL);
    if ( v11 )
    {
      goto LABEL_13;
    }
    return 0LL;
  }
  v11 = (int *)v58;
  memset_0(v58, 0, sizeof(v58));
LABEL_13:
  *((_QWORD *)v11 + 2) = (char *)v11 + v18;
  *((_QWORD *)v11 + 4) = 0LL;
  v21 = v18 + (unsigned int)RegionSize;
  *v11 = v21;
LABEL_14:
  v11[1] = RegionSize;
  v11[2] = 0;
  v11[6] = 88;
  v46 = v11;
LABEL_15:
  PsGetCurrentThreadWin32Thread(v21, v20);
  v51 = 0LL;
  v52 = 0LL;
  if ( v11 != &v56 && v11 != (int *)v58 )
  {
    v42 = PtiCurrent();
    *(_QWORD *)&v51 = *((_QWORD *)v42 + 48);
    *((_QWORD *)v42 + 48) = &v51;
    *((_QWORD *)&v51 + 1) = v11;
    v52 = Win32FreePool;
  }
  v22 = Destination;
  *((_QWORD *)v11 + 5) = Destination;
  v11[12] = v47;
  *((_QWORD *)v11 + 7) = v49;
  if ( v16 )
  {
    v23 = (void **)(v11 + 20);
    v24 = *a4;
    v25 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( v59 )
      {
        v26 = v24 + 1;
        goto LABEL_22;
      }
      v27 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v25, 2 * v24 + 2, v23);
    }
    else
    {
      if ( !v59 )
      {
        v26 = v24 + 2;
LABEL_22:
        v27 = CaptureCallbackData((struct _CAPTUREBUF *)v11, v25, v26, v23);
        goto LABEL_23;
      }
      v27 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v25, (PCWCH)((v24 >> 1) + 1), v23, 0);
    }
LABEL_23:
    if ( v27 < 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_24;
  }
  if ( a4 )
  {
    v41 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v41 = 0LL;
  }
  *((_QWORD *)v11 + 10) = v41;
LABEL_24:
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v28 = *(_QWORD *)(v15 + 528);
  v53 = *(_OWORD *)(v28 + 64);
  v54 = *(_QWORD *)(v28 + 80);
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 72LL) = v22;
  if ( a1 )
  {
    v29 = *a1;
  }
  else
  {
    v29 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) = v29;
  if ( a1 )
  {
    v30 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v30 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 80LL) = v30;
  v31 = GET_USERCRIT_DISPOSITION();
  LODWORD(v32) = 1;
  if ( v31 )
  {
    v33 = *((_BYTE *)PtiCurrent() + 1796);
    UserSessionSwitchLeaveCrit(v35, v34);
    v32 = v33 != 1;
  }
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v36 = KeUserModeCallback(27LL, (__int64)v11, (unsigned int)*v11, (__int64)&Source, (__int64)&v44);
  EtwTraceEndCallback(27LL);
  if ( v31 )
  {
    if ( v31 == 1 )
    {
      EnterSharedCrit(0LL, v32);
    }
    else
    {
      EnterCrit(0LL, v32);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v37);
  v38 = *(_QWORD *)(v15 + 528);
  *(_OWORD *)(v38 + 64) = v53;
  *(_QWORD *)(v38 + 80) = v54;
  if ( v36 >= 0 && v44 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v39 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_38;
  }
LABEL_43:
  v39 = 0LL;
LABEL_38:
  if ( v11 != &v56 && v11 != (int *)v58 )
  {
    if ( *((_QWORD *)v11 + 4) )
    {
      v49 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v11 + 4, &v49, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v51;
    ((void (__fastcall *)(_QWORD))v52)(*((_QWORD *)&v51 + 1));
  }
  return v39;
}
