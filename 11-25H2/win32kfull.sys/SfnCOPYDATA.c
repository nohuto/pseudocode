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
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // r15
  __int64 v10; // r14
  unsigned int v11; // r12d
  ULONG_PTR v12; // rcx
  unsigned int *v13; // rbx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rax
  ULONG_PTR v22; // rsi
  __int64 v24; // rax
  _QWORD *v25; // r12
  unsigned int v26; // [rsp+30h] [rbp-358h]
  unsigned int v27; // [rsp+38h] [rbp-350h] BYREF
  unsigned int v28; // [rsp+3Ch] [rbp-34Ch]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-348h] BYREF
  int v30[6]; // [rsp+48h] [rbp-340h] BYREF
  ULONG_PTR v31; // [rsp+60h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-320h] BYREF
  __int128 v33; // [rsp+70h] [rbp-318h] BYREF
  void (*v34)(void *); // [rsp+80h] [rbp-308h]
  __int128 v35; // [rsp+90h] [rbp-2F8h]
  __int64 v36; // [rsp+A0h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2E0h] BYREF
  _DWORD v38[28]; // [rsp+E0h] [rbp-2A8h] BYREF
  _BYTE v39[512]; // [rsp+150h] [rbp-238h] BYREF

  RegionSize = a3;
  v27 = a2;
  memset_0(v38, 0, sizeof(v38));
  Source = 0LL;
  v30[0] = 0;
  v35 = 0LL;
  v36 = 0LL;
  v8 = PtiCurrent();
  v9 = v8;
  if ( a1 )
  {
    v10 = a1[5] - *((_QWORD *)v8 + 65);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !a4 )
  {
    v11 = 0;
    v13 = v38;
    v38[0] = 112;
    goto LABEL_9;
  }
  v26 = *(_DWORD *)(a4 + 8);
  v11 = v26;
  v12 = (v26 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v31 = v12;
  if ( v12 > 0x800 )
  {
    v24 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v13 = (unsigned int *)v24;
    if ( v24 )
    {
      v25 = (_QWORD *)(v24 + 32);
      *(_QWORD *)(v24 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v24 + 32), 0LL, &v31, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v13 + 2) = *v25;
        *v13 = 120;
        v11 = v26;
        goto LABEL_8;
      }
      Win32FreePool(v13);
    }
    return 0LL;
  }
  if ( v12 + 120 > 0x200 )
  {
    v13 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v12 + 120), 1667461973LL);
    if ( v13 )
    {
      goto LABEL_7;
    }
    return 0LL;
  }
  v13 = (unsigned int *)v39;
  memset_0(v39, 0, sizeof(v39));
LABEL_7:
  *((_QWORD *)v13 + 2) = v13 + 30;
  *((_QWORD *)v13 + 4) = 0LL;
  *v13 = v31 + 120;
LABEL_8:
  v13[1] = v31;
  v13[2] = 0;
  v13[6] = 112;
LABEL_9:
  PtiCurrent();
  v33 = 0LL;
  v34 = 0LL;
  if ( v13 != v38 && v13 != (unsigned int *)v39 )
  {
    v14 = PtiCurrent();
    *(_QWORD *)&v33 = *((_QWORD *)v14 + 48);
    *((_QWORD *)v14 + 48) = &v33;
    *((_QWORD *)&v33 + 1) = v13;
    v34 = Win32FreePool;
  }
  *((_QWORD *)v13 + 5) = v10;
  v13[12] = v27;
  *((_QWORD *)v13 + 7) = RegionSize;
  if ( a4 )
  {
    v13[16] = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v13 + 18) = *(_OWORD *)a4;
    *((_QWORD *)v13 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v13, *(char **)(a4 + 16), v11, (void **)v13 + 11) < 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    v13[16] = 0;
  }
  *((_QWORD *)v13 + 12) = a5;
  *((_QWORD *)v13 + 13) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v9 + 66);
  v35 = *(_OWORD *)(v16 + 64);
  v36 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v9 + 66) + 72LL) = v10;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v9 + 66) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v9 + 66) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v27, v15);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v13 + 2) = 0LL;
  v19 = KeUserModeCallback(0LL, (__int64)v13, *v13, (__int64)&Source, (__int64)v30);
  EtwTraceEndCallback(0LL);
  if ( v27 )
  {
    if ( v27 == 1 )
    {
      EnterSharedCrit(0LL, v28);
    }
    else
    {
      EnterCrit(0LL, v28);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v9 + 66);
  *(_OWORD *)(v21 + 64) = v35;
  *(_QWORD *)(v21 + 80) = v36;
  if ( v19 >= 0 && v30[0] == 24 )
  {
    RegionSize = 0LL;
    RtlCopyFromUser(&RegionSize, Source, 8uLL);
    v22 = RegionSize;
    BugCheckParameter3[2] = RegionSize;
    goto LABEL_26;
  }
LABEL_35:
  v22 = 0LL;
LABEL_26:
  if ( v13 != v38 && v13 != (unsigned int *)v39 )
  {
    if ( *((_QWORD *)v13 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v13 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v33;
    ((void (__fastcall *)(_QWORD))v34)(*((_QWORD *)&v33 + 1));
  }
  return v22;
}
