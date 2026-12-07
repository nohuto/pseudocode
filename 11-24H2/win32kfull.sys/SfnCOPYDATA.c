/*
 * XREFs of SfnCOPYDATA
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnCOPYDATA(__int64 *a1, unsigned int a2, ULONG_PTR a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned int v15; // r12d
  ULONG_PTR v16; // rcx
  unsigned int *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // esi
  __int64 v27; // rdx
  __int64 v28; // rax
  ULONG_PTR v29; // rsi
  PVOID *v30; // rdx
  struct tagTHREADINFO *v31; // rax
  __int64 v33; // rax
  _QWORD *v34; // r12
  unsigned int v35; // [rsp+30h] [rbp-358h]
  unsigned int v36; // [rsp+38h] [rbp-350h] BYREF
  unsigned int v37; // [rsp+3Ch] [rbp-34Ch]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-348h] BYREF
  int v39[6]; // [rsp+48h] [rbp-340h] BYREF
  ULONG_PTR v40; // [rsp+60h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-320h] BYREF
  __int128 v42; // [rsp+70h] [rbp-318h] BYREF
  void (*v43)(void *); // [rsp+80h] [rbp-308h]
  __int128 v44; // [rsp+90h] [rbp-2F8h]
  __int64 v45; // [rsp+A0h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2E0h] BYREF
  _DWORD v47[28]; // [rsp+E0h] [rbp-2A8h] BYREF
  _BYTE v48[512]; // [rsp+150h] [rbp-238h] BYREF

  RegionSize = a3;
  v36 = a2;
  memset_0(v47, 0, sizeof(v47));
  Source = 0LL;
  v39[0] = 0;
  v44 = 0LL;
  v45 = 0LL;
  v10 = PtiCurrent(v9, v8);
  v13 = v10;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  if ( !a4 )
  {
    v15 = 0;
    v17 = v47;
    v47[0] = 112;
    goto LABEL_9;
  }
  v35 = *(_DWORD *)(a4 + 8);
  v15 = v35;
  v16 = (v35 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v40 = v16;
  if ( v16 > 0x800 )
  {
    v33 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v17 = (unsigned int *)v33;
    if ( v33 )
    {
      v34 = (_QWORD *)(v33 + 32);
      *(_QWORD *)(v33 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v33 + 32), 0LL, &v40, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v17 + 2) = *v34;
        *v17 = 120;
        v15 = v35;
        goto LABEL_8;
      }
      Win32FreePool(v17);
    }
    return 0LL;
  }
  if ( v16 + 120 > 0x200 )
  {
    v17 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v16 + 120), 1667461973LL);
    if ( v17 )
    {
      goto LABEL_7;
    }
    return 0LL;
  }
  v17 = (unsigned int *)v48;
  memset_0(v48, 0, sizeof(v48));
LABEL_7:
  *((_QWORD *)v17 + 2) = v17 + 30;
  *((_QWORD *)v17 + 4) = 0LL;
  *v17 = v40 + 120;
LABEL_8:
  v17[1] = v40;
  v17[2] = 0;
  v17[6] = 112;
LABEL_9:
  PtiCurrent(v12, v11);
  v42 = 0LL;
  v43 = 0LL;
  if ( v17 != v47 && v17 != (unsigned int *)v48 )
  {
    v20 = PtiCurrent(v19, v18);
    *(_QWORD *)&v42 = *((_QWORD *)v20 + 48);
    *((_QWORD *)v20 + 48) = &v42;
    *((_QWORD *)&v42 + 1) = v17;
    v43 = Win32FreePool;
  }
  *((_QWORD *)v17 + 5) = v14;
  v17[12] = v36;
  *((_QWORD *)v17 + 7) = RegionSize;
  if ( a4 )
  {
    v17[16] = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v17 + 18) = *(_OWORD *)a4;
    *((_QWORD *)v17 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v17, *(char **)(a4 + 16), v15, (void **)v17 + 11) < 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    v17[16] = 0;
  }
  *((_QWORD *)v17 + 12) = a5;
  *((_QWORD *)v17 + 13) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v23 = *((_QWORD *)v13 + 66);
  v44 = *(_OWORD *)(v23 + 64);
  v45 = *(_QWORD *)(v23 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v14;
  if ( a1 )
  {
    v24 = *a1;
  }
  else
  {
    v24 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v24;
  if ( a1 )
  {
    v25 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v25 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v25;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v36, v22);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v17 + 2) = 0LL;
  v26 = KeUserModeCallback(0LL, (__int64)v17, *v17, (__int64)&Source, (__int64)v39);
  EtwTraceEndCallback(0LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v27);
  v28 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v28 + 64) = v44;
  *(_QWORD *)(v28 + 80) = v45;
  if ( v26 >= 0 && v39[0] == 24 )
  {
    RegionSize = 0LL;
    RtlCopyFromUser(&RegionSize, Source, 8uLL);
    v29 = RegionSize;
    BugCheckParameter3[2] = RegionSize;
    goto LABEL_26;
  }
LABEL_35:
  v29 = 0LL;
LABEL_26:
  if ( v17 != v47 && v17 != (unsigned int *)v48 )
  {
    v30 = (PVOID *)(v17 + 8);
    if ( *((_QWORD *)v17 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, &RegionSize, 0x8000u);
    }
    v31 = PtiCurrent(v21, (__int64)v30);
    *((_QWORD *)v31 + 48) = v42;
    ((void (__fastcall *)(_QWORD))v43)(*((_QWORD *)&v42 + 1));
  }
  return v29;
}
