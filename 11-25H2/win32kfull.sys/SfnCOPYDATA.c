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
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // r14
  unsigned int v13; // r12d
  ULONG_PTR v14; // rcx
  unsigned int *v15; // rbx
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rax
  ULONG_PTR v23; // rsi
  __int64 v25; // rax
  _QWORD *v26; // r12
  unsigned int v27; // [rsp+30h] [rbp-358h]
  unsigned int v28; // [rsp+38h] [rbp-350h] BYREF
  unsigned int v29; // [rsp+3Ch] [rbp-34Ch]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-348h] BYREF
  int v31[6]; // [rsp+48h] [rbp-340h] BYREF
  ULONG_PTR v32; // [rsp+60h] [rbp-328h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-320h] BYREF
  __int128 v34; // [rsp+70h] [rbp-318h] BYREF
  void (*v35)(void *); // [rsp+80h] [rbp-308h]
  __int128 v36; // [rsp+90h] [rbp-2F8h]
  __int64 v37; // [rsp+A0h] [rbp-2E8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2E0h] BYREF
  _DWORD v39[28]; // [rsp+E0h] [rbp-2A8h] BYREF
  _BYTE v40[512]; // [rsp+150h] [rbp-238h] BYREF

  RegionSize = a3;
  v28 = a2;
  memset_0(v39, 0, sizeof(v39));
  Source = 0LL;
  v31[0] = 0;
  v36 = 0LL;
  v37 = 0LL;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v12 = 0LL;
  }
  if ( !a4 )
  {
    v13 = 0;
    v15 = v39;
    v39[0] = 112;
    goto LABEL_9;
  }
  v27 = *(_DWORD *)(a4 + 8);
  v13 = v27;
  v14 = (v27 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v32 = v14;
  if ( v14 > 0x800 )
  {
    v25 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v15 = (unsigned int *)v25;
    if ( v25 )
    {
      v26 = (_QWORD *)(v25 + 32);
      *(_QWORD *)(v25 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v25 + 32), 0LL, &v32, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v15 + 2) = *v26;
        *v15 = 120;
        v13 = v27;
        goto LABEL_8;
      }
      Win32FreePool(v15);
    }
    return 0LL;
  }
  if ( v14 + 120 > 0x200 )
  {
    v15 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v14 + 120), 1667461973LL);
    if ( v15 )
    {
      goto LABEL_7;
    }
    return 0LL;
  }
  v15 = (unsigned int *)v40;
  memset_0(v40, 0, sizeof(v40));
LABEL_7:
  *((_QWORD *)v15 + 2) = v15 + 30;
  *((_QWORD *)v15 + 4) = 0LL;
  *v15 = v32 + 120;
LABEL_8:
  v15[1] = v32;
  v15[2] = 0;
  v15[6] = 112;
LABEL_9:
  PtiCurrent();
  v34 = 0LL;
  v35 = 0LL;
  if ( v15 != v39 && v15 != (unsigned int *)v40 )
  {
    v16 = PtiCurrent();
    *(_QWORD *)&v34 = *((_QWORD *)v16 + 48);
    *((_QWORD *)v16 + 48) = &v34;
    *((_QWORD *)&v34 + 1) = v15;
    v35 = Win32FreePool;
  }
  *((_QWORD *)v15 + 5) = v12;
  v15[12] = v28;
  *((_QWORD *)v15 + 7) = RegionSize;
  if ( a4 )
  {
    v15[16] = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v15 + 18) = *(_OWORD *)a4;
    *((_QWORD *)v15 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v15, *(char **)(a4 + 16), v13, (void **)v15 + 11) < 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    v15[16] = 0;
  }
  *((_QWORD *)v15 + 12) = a5;
  *((_QWORD *)v15 + 13) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v11 + 66);
  v36 = *(_OWORD *)(v17 + 64);
  v37 = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v28);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v20 = KeUserModeCallback(0LL, (__int64)v15, *v15, (__int64)&Source, (__int64)v31);
  EtwTraceEndCallback(0LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v22 + 64) = v36;
  *(_QWORD *)(v22 + 80) = v37;
  if ( v20 >= 0 && v31[0] == 24 )
  {
    RegionSize = 0LL;
    RtlCopyFromUser(&RegionSize, Source, 8uLL);
    v23 = RegionSize;
    BugCheckParameter3[2] = RegionSize;
    goto LABEL_26;
  }
LABEL_35:
  v23 = 0LL;
LABEL_26:
  if ( v15 != v39 && v15 != (unsigned int *)v40 )
  {
    if ( *((_QWORD *)v15 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v15 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v34;
    ((void (__fastcall *)(_QWORD))v35)(*((_QWORD *)&v34 + 1));
  }
  return v23;
}
