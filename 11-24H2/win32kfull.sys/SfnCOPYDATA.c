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

ULONG_PTR __fastcall SfnCOPYDATA(
        __int64 *a1,
        unsigned int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // r15
  __int64 v16; // r14
  unsigned int v17; // r12d
  ULONG_PTR v18; // rcx
  unsigned int *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // rax
  ULONG_PTR v31; // rsi
  PVOID *v32; // rdx
  struct tagTHREADINFO *v33; // rax
  __int64 v35; // rax
  _QWORD *v36; // r12
  unsigned int v37; // [rsp+30h] [rbp-358h]
  unsigned int v38; // [rsp+38h] [rbp-350h] BYREF
  unsigned int v39; // [rsp+3Ch] [rbp-34Ch]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-348h] BYREF
  int v41[6]; // [rsp+48h] [rbp-340h] BYREF
  ULONG_PTR v42; // [rsp+60h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-320h] BYREF
  __int128 v44; // [rsp+70h] [rbp-318h] BYREF
  void (*v45)(void *); // [rsp+80h] [rbp-308h]
  __int128 v46; // [rsp+90h] [rbp-2F8h]
  __int64 v47; // [rsp+A0h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2E0h] BYREF
  _DWORD v49[28]; // [rsp+E0h] [rbp-2A8h] BYREF
  _BYTE v50[512]; // [rsp+150h] [rbp-238h] BYREF

  RegionSize = a3;
  v38 = a2;
  memset_0(v49, 0, sizeof(v49));
  Source = 0LL;
  v41[0] = 0;
  v46 = 0LL;
  v47 = 0LL;
  v12 = PtiCurrent(v11, v10);
  v15 = v12;
  if ( a1 )
  {
    v16 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  if ( !a4 )
  {
    v17 = 0;
    v19 = v49;
    v49[0] = 112;
    goto LABEL_9;
  }
  v37 = *(_DWORD *)(a4 + 8);
  v17 = v37;
  v18 = (v37 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v42 = v18;
  if ( v18 > 0x800 )
  {
    v35 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v19 = (unsigned int *)v35;
    if ( v35 )
    {
      v36 = (_QWORD *)(v35 + 32);
      *(_QWORD *)(v35 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v35 + 32), 0LL, &v42, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v19 + 2) = *v36;
        *v19 = 120;
        v17 = v37;
        goto LABEL_8;
      }
      Win32FreePool(v19);
    }
    return 0LL;
  }
  if ( v18 + 120 > 0x200 )
  {
    v19 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v18 + 120), 1667461973LL);
    if ( v19 )
    {
      goto LABEL_7;
    }
    return 0LL;
  }
  v19 = (unsigned int *)v50;
  memset_0(v50, 0, sizeof(v50));
LABEL_7:
  *((_QWORD *)v19 + 2) = v19 + 30;
  *((_QWORD *)v19 + 4) = 0LL;
  *v19 = v42 + 120;
LABEL_8:
  v19[1] = v42;
  v19[2] = 0;
  v19[6] = 112;
LABEL_9:
  PtiCurrent(v14, v13);
  v44 = 0LL;
  v45 = 0LL;
  if ( v19 != v49 && v19 != (unsigned int *)v50 )
  {
    v22 = PtiCurrent(v21, v20);
    *(_QWORD *)&v44 = *((_QWORD *)v22 + 48);
    *((_QWORD *)v22 + 48) = &v44;
    *((_QWORD *)&v44 + 1) = v19;
    v45 = Win32FreePool;
  }
  *((_QWORD *)v19 + 5) = v16;
  v19[12] = v38;
  *((_QWORD *)v19 + 7) = RegionSize;
  if ( a4 )
  {
    v19[16] = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v19 + 18) = *(_OWORD *)a4;
    *((_QWORD *)v19 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v19, *(char **)(a4 + 16), v17, (void **)v19 + 11) < 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    v19[16] = 0;
  }
  *((_QWORD *)v19 + 12) = a5;
  *((_QWORD *)v19 + 13) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v25 = *((_QWORD *)v15 + 66);
  v46 = *(_OWORD *)(v25 + 64);
  v47 = *(_QWORD *)(v25 + 80);
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
  if ( a1 )
  {
    v26 = *a1;
  }
  else
  {
    v26 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v26;
  if ( a1 )
  {
    v27 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v27 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v27;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v38, v24);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v19 + 2) = 0LL;
  v28 = KeUserModeCallback(0LL, (__int64)v19, *v19, (__int64)&Source, (__int64)v41);
  EtwTraceEndCallback(0LL);
  if ( v38 )
  {
    if ( v38 == 1 )
    {
      EnterSharedCrit(0LL, v39);
    }
    else
    {
      EnterCrit(0LL, v39);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v29);
  v30 = *((_QWORD *)v15 + 66);
  *(_OWORD *)(v30 + 64) = v46;
  *(_QWORD *)(v30 + 80) = v47;
  if ( v28 >= 0 && v41[0] == 24 )
  {
    RegionSize = 0LL;
    RtlCopyFromUser(&RegionSize, Source, 8uLL);
    v31 = RegionSize;
    BugCheckParameter3[2] = RegionSize;
    goto LABEL_26;
  }
LABEL_35:
  v31 = 0LL;
LABEL_26:
  if ( v19 != v49 && v19 != (unsigned int *)v50 )
  {
    v32 = (PVOID *)(v19 + 8);
    if ( *((_QWORD *)v19 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, &RegionSize, 0x8000u);
    }
    v33 = PtiCurrent(v23, (__int64)v32);
    *((_QWORD *)v33 + 48) = v44;
    ((void (__fastcall *)(_QWORD))v45)(*((_QWORD *)&v44 + 1));
  }
  return v31;
}
