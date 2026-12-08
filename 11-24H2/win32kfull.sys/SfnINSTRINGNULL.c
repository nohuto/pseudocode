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
  PVOID v18; // rcx
  unsigned int v19; // r14d
  ULONG_PTR v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r14
  void **v26; // r9
  unsigned int v27; // r8d
  CHAR *v28; // rdx
  size_t v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // r14d
  _BOOL8 v38; // r15
  char v39; // bl
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // ebx
  __int64 v43; // rdx
  __int64 v44; // rax
  ULONG_PTR v45; // rbx
  __int64 v47; // rax
  struct tagTHREADINFO *v48; // rax
  __int64 v49; // rax
  PVOID *v50; // rdx
  struct tagTHREADINFO *v51; // rax
  int v52; // [rsp+30h] [rbp-348h] BYREF
  __int64 Destination; // [rsp+38h] [rbp-340h] BYREF
  int *v54; // [rsp+40h] [rbp-338h]
  int v55; // [rsp+48h] [rbp-330h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  ULONG_PTR v57; // [rsp+68h] [rbp-310h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-308h] BYREF
  __int128 v59; // [rsp+78h] [rbp-300h] BYREF
  void (*v60)(void *); // [rsp+88h] [rbp-2F0h]
  __int128 v61; // [rsp+98h] [rbp-2E0h]
  __int64 v62; // [rsp+A8h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+B0h] [rbp-2C8h] BYREF
  int v64; // [rsp+E0h] [rbp-298h] BYREF
  char v65[92]; // [rsp+E4h] [rbp-294h] BYREF
  _BYTE v66[512]; // [rsp+140h] [rbp-238h] BYREF
  int v67; // [rsp+3B0h] [rbp+38h]

  v57 = a3;
  v55 = a2;
  v10 = a7 & 1;
  v67 = v10;
  memset_0(&v64, 0, 0x58uLL);
  v11 = &v64;
  Source = 0LL;
  v52 = 0;
  v61 = 0LL;
  v62 = 0LL;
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
  if ( a4 )
  {
    v18 = MmSystemRangeStart;
    if ( *((_QWORD *)a4 + 1) >= (unsigned __int64)MmSystemRangeStart || (unsigned int)a4[1] >> 31 != v10 )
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
  }
  if ( !v16 )
  {
    v11 = &v64;
    v54 = &v64;
    memset_0(v65, 0, 0x54uLL);
    v64 = 88;
    goto LABEL_15;
  }
  v19 = 8 * v16 + 88;
  v20 = ((unsigned int)v17 + 7LL * v16) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v20;
  if ( v20 > 0x800 )
  {
    v49 = Win32AllocPoolWithQuotaZInit(8 * v16 + 88, 1667461973LL);
    v11 = (int *)v49;
    if ( v49 )
    {
      *(_QWORD *)(v49 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v49 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v11 + 2) = *((_QWORD *)v11 + 4);
        *v11 = v19;
        goto LABEL_14;
      }
      Win32FreePool(v11);
    }
    return 0LL;
  }
  if ( v20 + 8 * v16 + 88 > 0x200 )
  {
    v11 = (int *)Win32AllocPoolWithQuotaZInit((unsigned int)v20 + v19, 1667461973LL);
    if ( v11 )
    {
      goto LABEL_13;
    }
    return 0LL;
  }
  v11 = (int *)v66;
  memset_0(v66, 0, sizeof(v66));
LABEL_13:
  *((_QWORD *)v11 + 2) = (char *)v11 + v19;
  *((_QWORD *)v11 + 4) = 0LL;
  v22 = v19 + (unsigned int)RegionSize;
  *v11 = v22;
LABEL_14:
  v11[1] = RegionSize;
  v11[2] = 0;
  v11[6] = 88;
  v54 = v11;
LABEL_15:
  PsGetCurrentThreadWin32Thread(v22, v21);
  v59 = 0LL;
  v60 = 0LL;
  if ( v11 != &v64 && v11 != (int *)v66 )
  {
    v48 = PtiCurrent(v24, v23);
    *(_QWORD *)&v59 = *((_QWORD *)v48 + 48);
    *((_QWORD *)v48 + 48) = &v59;
    *((_QWORD *)&v59 + 1) = v11;
    v60 = Win32FreePool;
  }
  v25 = Destination;
  *((_QWORD *)v11 + 5) = Destination;
  v11[12] = v55;
  *((_QWORD *)v11 + 7) = v57;
  if ( v16 )
  {
    v26 = (void **)(v11 + 20);
    v27 = *a4;
    v28 = (CHAR *)*((_QWORD *)a4 + 1);
    if ( a4[1] < 0 )
    {
      if ( v67 )
      {
        v29 = v27 + 1;
        goto LABEL_22;
      }
      v30 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v11, v28, 2 * v27 + 2, v26);
    }
    else
    {
      if ( !v67 )
      {
        v29 = v27 + 2;
LABEL_22:
        v30 = CaptureCallbackData((struct _CAPTUREBUF *)v11, v28, v29, v26);
        goto LABEL_23;
      }
      v30 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v11, (PCWCH)v28, (PCWCH)((v27 >> 1) + 1), v26, 0);
    }
LABEL_23:
    if ( v30 < 0 )
    {
      goto LABEL_43;
    }
    goto LABEL_24;
  }
  if ( a4 )
  {
    v47 = *((_QWORD *)a4 + 1);
  }
  else
  {
    v47 = 0LL;
  }
  *((_QWORD *)v11 + 10) = v47;
LABEL_24:
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v32 = *(_QWORD *)(v15 + 528);
  v61 = *(_OWORD *)(v32 + 64);
  v62 = *(_QWORD *)(v32 + 80);
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 72LL) = v25;
  if ( a1 )
  {
    v33 = *a1;
  }
  else
  {
    v33 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) = v33;
  if ( a1 )
  {
    v34 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v34 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v15 + 528) + 80LL) = v34;
  v37 = (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v34, v31) + 24) >> 2) & 3;
  LODWORD(v38) = 1;
  if ( v37 )
  {
    v39 = *((_BYTE *)PtiCurrent(v36, v35) + 1796);
    UserSessionSwitchLeaveCrit(v41, v40);
    v38 = v39 != 1;
  }
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v42 = KeUserModeCallback(27LL, (__int64)v11, (unsigned int)*v11, (__int64)&Source, (__int64)&v52);
  EtwTraceEndCallback(27LL);
  if ( v37 )
  {
    if ( v37 == 1 )
    {
      EnterSharedCrit(0LL, v38);
    }
    else
    {
      EnterCrit(0LL, v38);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v43);
  v44 = *(_QWORD *)(v15 + 528);
  *(_OWORD *)(v44 + 64) = v61;
  *(_QWORD *)(v44 + 80) = v62;
  if ( v42 >= 0 && v52 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v45 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_38;
  }
LABEL_43:
  v45 = 0LL;
LABEL_38:
  if ( v11 != &v64 && v11 != (int *)v66 )
  {
    v50 = (PVOID *)(v11 + 8);
    if ( *((_QWORD *)v11 + 4) )
    {
      v57 = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v50, &v57, 0x8000u);
    }
    v51 = PtiCurrent((__int64)v18, (__int64)v50);
    *((_QWORD *)v51 + 48) = v59;
    ((void (__fastcall *)(_QWORD))v60)(*((_QWORD *)&v59 + 1));
  }
  return v45;
}
