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
  PVOID v17; // rcx
  unsigned int v18; // r14d
  ULONG_PTR v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // r14
  void **v25; // r9
  unsigned int v26; // r8d
  CHAR *v27; // rdx
  size_t v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // r14d
  BOOL v37; // r15d
  char v38; // bl
  int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rax
  ULONG_PTR v42; // rbx
  __int64 v44; // rax
  struct tagTHREADINFO *v45; // rax
  __int64 v46; // rax
  PVOID *v47; // rdx
  struct tagTHREADINFO *v48; // rax
  int v49; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR Destination; // [rsp+38h] [rbp-340h] BYREF
  int *v51; // [rsp+40h] [rbp-338h]
  int v52; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  ULONG_PTR v54; // [rsp+68h] [rbp-310h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-308h] BYREF
  __int128 v56; // [rsp+78h] [rbp-300h] BYREF
  void (*v57)(void *); // [rsp+88h] [rbp-2F0h]
  __int128 v58; // [rsp+98h] [rbp-2E0h]
  __int64 v59; // [rsp+A8h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+B0h] [rbp-2C8h] BYREF
  int v61; // [rsp+E0h] [rbp-298h] BYREF
  char v62[92]; // [rsp+E4h] [rbp-294h] BYREF
  _BYTE v63[512]; // [rsp+140h] [rbp-238h] BYREF
  int v64; // [rsp+3B0h] [rbp+38h]

  v54 = a3;
  v52 = a2;
  v9 = a7 & 1;
  v64 = v9;
  memset_0(&v61, 0, 0x58uLL);
  v10 = &v61;
  Source = 0LL;
  v49 = 0;
  v58 = 0LL;
  v59 = 0LL;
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
  if ( a4 )
  {
    v17 = MmSystemRangeStart;
    if ( *((_QWORD *)a4 + 1) >= (unsigned __int64)MmSystemRangeStart || (unsigned int)a4[1] >> 31 != v9 )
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
  }
  if ( !v15 )
  {
    v10 = &v61;
    v51 = &v61;
    memset_0(v62, 0, 0x54uLL);
    v61 = 88;
    goto LABEL_15;
  }
  v18 = 8 * v15 + 88;
  v19 = ((unsigned int)v16 + 7LL * v15) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v19;
  if ( v19 > 0x800 )
  {
    v46 = Win32AllocPoolWithQuotaZInit(8 * v15 + 88, 1667461973LL);
    v10 = (int *)v46;
    if ( v46 )
    {
      *(_QWORD *)(v46 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v46 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v10 + 2) = *((_QWORD *)v10 + 4);
        *v10 = v18;
        goto LABEL_14;
      }
      Win32FreePool(v10);
    }
    return 0LL;
  }
  if ( v19 + 8 * v15 + 88 > 0x200 )
  {
    v10 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)v19 + v18, 1667461973LL);
    if ( v10 )
    {
      goto LABEL_13;
    }
    return 0LL;
  }
  v10 = (int *)v63;
  memset_0(v63, 0, sizeof(v63));
LABEL_13:
  *((_QWORD *)v10 + 2) = (char *)v10 + v18;
  *((_QWORD *)v10 + 4) = 0LL;
  v21 = v18 + (unsigned int)RegionSize;
  *v10 = v21;
LABEL_14:
  v10[1] = RegionSize;
  v10[2] = 0;
  v10[6] = 88;
  v51 = v10;
LABEL_15:
  PsGetCurrentThreadWin32Thread(v21, v20);
  v56 = 0LL;
  v57 = 0LL;
  if ( v10 != &v61 && v10 != (int *)v63 )
  {
    v45 = PtiCurrent(v23, v22);
    *(_QWORD *)&v56 = *((_QWORD *)v45 + 48);
    *((_QWORD *)v45 + 48) = &v56;
    *((_QWORD *)&v56 + 1) = v10;
    v57 = Win32FreePool;
  }
  v24 = Destination;
  *((_QWORD *)v10 + 5) = Destination;
  v10[12] = v52;
  *((_QWORD *)v10 + 7) = v54;
  if ( v15 )
  {
    v25 = (void **)(v10 + 20);
    v26 = *a4;
    v27 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( v64 )
      {
        v28 = v26 + 1;
        goto LABEL_22;
      }
      v29 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v27, 2 * v26 + 2, v25);
    }
    else
    {
      if ( !v64 )
      {
        v28 = v26 + 2;
LABEL_22:
        v29 = CaptureCallbackData((struct _CAPTUREBUF *)v10, v27, v28, v25);
        goto LABEL_23;
      }
      v29 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v27, (PCWCH)((v26 >> 1) + 1), v25, 0);
    }
LABEL_23:
    if ( v29 < 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_24;
  }
  if ( a4 )
  {
    v44 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v44 = 0LL;
  }
  *((_QWORD *)v10 + 10) = v44;
LABEL_24:
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v31 = *(_QWORD *)(v14 + 528);
  v58 = *(_OWORD *)(v31 + 64);
  v59 = *(_QWORD *)(v31 + 80);
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 72LL) = v24;
  if ( a1 )
  {
    v32 = *a1;
  }
  else
  {
    v32 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 64LL) = v32;
  if ( a1 )
  {
    v33 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v14 + 528) + 80LL) = v33;
  v36 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v33, v30) + 24) >> 2) & 3;
  v37 = 1;
  if ( v36 )
  {
    v38 = *((_BYTE *)PtiCurrent(v35, v34) + 1796);
    UserSessionSwitchLeaveCrit();
    v37 = v38 != 1;
  }
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v39 = KeUserModeCallback(27LL, (__int64)v10, (unsigned int)*v10, (__int64)&Source, (__int64)&v49);
  EtwTraceEndCallback(27LL);
  if ( v36 )
  {
    if ( v36 == 1 )
    {
      EnterSharedCrit(0LL, v37);
    }
    else
    {
      EnterCrit(0LL, v37);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v40);
  v41 = *(_QWORD *)(v14 + 528);
  *(_OWORD *)(v41 + 64) = v58;
  *(_QWORD *)(v41 + 80) = v59;
  if ( v39 >= 0 && v49 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v42 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_38;
  }
LABEL_43:
  v42 = 0LL;
LABEL_38:
  if ( v10 != &v61 && v10 != (int *)v63 )
  {
    v47 = (PVOID *)(v10 + 8);
    if ( *((_QWORD *)v10 + 4) )
    {
      v54 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v47, &v54, 0x8000u);
    }
    v48 = PtiCurrent((__int64)v17, (__int64)v47);
    *((_QWORD *)v48 + 48) = v56;
    ((void (__fastcall *)(_QWORD))v57)(*((_QWORD *)&v56 + 1));
  }
  return v42;
}
