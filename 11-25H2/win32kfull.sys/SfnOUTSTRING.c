/*
 * XREFs of SfnOUTSTRING
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxHkCallHook
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

struct tagTHREADINFO *__fastcall SfnOUTSTRING(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // r12
  unsigned int v13; // eax
  unsigned __int64 v14; // rsi
  ULONG_PTR v15; // rcx
  _DWORD *v16; // rdi
  _DWORD *v17; // rax
  struct tagTHREADINFO *v18; // rax
  _QWORD *v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rax
  struct tagTHREADINFO *v27; // rdi
  __int64 v28; // rcx
  _BYTE *v30; // rax
  __int64 v31; // rax
  _QWORD *v32; // r15
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-3A8h] BYREF
  int v34; // [rsp+38h] [rbp-3A0h] BYREF
  unsigned int v35; // [rsp+3Ch] [rbp-39Ch]
  int v36; // [rsp+40h] [rbp-398h] BYREF
  int v37; // [rsp+44h] [rbp-394h]
  int v38; // [rsp+48h] [rbp-390h]
  struct tagTHREADINFO *v39; // [rsp+50h] [rbp-388h]
  unsigned int Destination[2]; // [rsp+58h] [rbp-380h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-368h] BYREF
  ULONG_PTR v42; // [rsp+78h] [rbp-360h] BYREF
  PVOID *v43; // [rsp+80h] [rbp-358h]
  __int128 v44; // [rsp+88h] [rbp-350h] BYREF
  void (*v45)(void *); // [rsp+98h] [rbp-340h]
  __int64 v46; // [rsp+A8h] [rbp-330h]
  __int128 v47; // [rsp+B0h] [rbp-328h]
  __int64 v48; // [rsp+C0h] [rbp-318h]
  __int128 v49; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-2F8h] BYREF
  __int128 v52; // [rsp+F0h] [rbp-2E8h] BYREF
  __int64 v53; // [rsp+100h] [rbp-2D8h]
  _BYTE v54[96]; // [rsp+130h] [rbp-2A8h] BYREF
  _BYTE v55[512]; // [rsp+190h] [rbp-248h] BYREF

  RegionSize = a3;
  v34 = a2;
  v37 = a7 & 1;
  v38 = 0;
  memset_0(v54, 0, sizeof(v54));
  v43 = (PVOID *)v54;
  Source = 0LL;
  v36 = 0;
  v39 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v10 = PtiCurrent();
  v11 = v10;
  *(_QWORD *)Destination = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 65);
  }
  else
  {
    v12 = 0LL;
  }
  v13 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v14 = v13 + 2;
  if ( (unsigned int)v14 < v13 )
  {
    goto LABEL_36;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 0x8000000) == 0
    && *(int *)(a4 + 4) < 0
    && (a7 & 1) == 0 )
  {
    v14 *= 2LL;
    if ( v14 > 0xFFFFFFFF )
    {
      goto LABEL_36;
    }
  }
  v46 = (unsigned int)v14;
  v15 = ((unsigned int)v14 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v42 = v15;
  if ( v15 > 0x800 )
  {
    v31 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v16 = (_DWORD *)v31;
    if ( v31 )
    {
      v32 = (_QWORD *)(v31 + 32);
      *(_QWORD *)(v31 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v31 + 32), 0LL, &v42, 0x1000u, 4u) >= 0 )
      {
        v17 = (_DWORD *)*v32;
        v11 = *(struct tagTHREADINFO **)Destination;
        goto LABEL_10;
      }
      Win32FreePool(v16);
    }
    return 0LL;
  }
  if ( v15 + 104 > 0x200 )
  {
    v16 = (_DWORD *)Win32AllocPoolWithQuotaZInit((unsigned int)(v15 + 104), 1667461973LL);
    if ( v16 )
    {
      goto LABEL_9;
    }
    return 0LL;
  }
  v16 = v55;
  memset_0(v55, 0, sizeof(v55));
LABEL_9:
  v17 = v16 + 26;
  *((_QWORD *)v16 + 4) = 0LL;
LABEL_10:
  *v16 = 104;
  *((_QWORD *)v16 + 2) = v17;
  v16[1] = v42;
  v16[2] = 0;
  v16[6] = 96;
  v43 = (PVOID *)v16;
  PtiCurrent();
  v44 = 0LL;
  v45 = 0LL;
  if ( v16 != (_DWORD *)v54 && v16 != (_DWORD *)v55 )
  {
    v18 = PtiCurrent();
    *(_QWORD *)&v44 = *((_QWORD *)v18 + 48);
    *((_QWORD *)v18 + 48) = &v44;
    *((_QWORD *)&v44 + 1) = v16;
    v45 = Win32FreePool;
  }
  *((_QWORD *)v16 + 5) = v12;
  v16[12] = v34;
  if ( v37 )
  {
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *((_QWORD *)v16 + 7) = 2 * RegionSize;
      _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 134, 0x8000000u);
      v38 = 1;
      goto LABEL_16;
    }
    goto LABEL_46;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 0x8000000) == 0 )
  {
LABEL_46:
    *((_QWORD *)v16 + 7) = RegionSize;
    goto LABEL_16;
  }
  *((_QWORD *)v16 + 7) = RegionSize >> 1;
  _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 134, 0xF7FFFFFF);
LABEL_16:
  *((_QWORD *)v16 + 8) = a5;
  *((_QWORD *)v16 + 9) = a6;
  v19 = v16 + 20;
  if ( (unsigned int)v14 <= v16[1] )
  {
    v20 = *((_QWORD *)v16 + 2);
    *((_QWORD *)v16 + 2) = v20 + ((v46 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *((_QWORD *)v16 + 4) )
    {
      *v19 = v20;
    }
    else
    {
      *v19 = v20 - (_QWORD)v16;
      *(_DWORD *)((char *)&v16[v16[2]++] + (unsigned int)v16[6]) = 80;
    }
    v16[22] = v14;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v21 = *((_QWORD *)v11 + 66);
    v47 = *(_OWORD *)(v21 + 64);
    v48 = *(_QWORD *)(v21 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
    v22 = 0LL;
    if ( a1 )
    {
      v22 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v22;
    if ( a1 )
    {
      v23 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v23 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v23;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v34);
    EtwTraceBeginCallback(35LL);
    *((_QWORD *)v16 + 2) = 0LL;
    v24 = KeUserModeCallback(35LL, (__int64)v16, (unsigned int)*v16, (__int64)&Source, (__int64)&v36);
    EtwTraceEndCallback(35LL);
    if ( v34 )
    {
      if ( v34 == 1 )
      {
        EnterSharedCrit(0LL, v35);
      }
      else
      {
        EnterCrit(0LL, v35);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
    v26 = *((_QWORD *)v11 + 66);
    *(_OWORD *)(v26 + 64) = v47;
    *(_QWORD *)(v26 + 80) = v48;
    if ( v24 >= 0 && v36 == 24 )
    {
      *(_QWORD *)Destination = 0LL;
      RtlCopyFromUser(Destination, Source, 8uLL);
      v27 = *(struct tagTHREADINFO **)Destination;
      v39 = *(struct tagTHREADINFO **)Destination;
      if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
      {
        goto LABEL_37;
      }
      if ( !*(_QWORD *)Destination )
      {
        if ( RegionSize )
        {
          v30 = *(_BYTE **)(a4 + 8);
          if ( *(int *)(a4 + 4) < 0 )
          {
            *v30 = 0;
          }
          else
          {
            *(_WORD *)v30 = 0;
          }
        }
        goto LABEL_37;
      }
      v49 = 0LL;
      v50 = 0LL;
      RtlCopyFromUser(&v49, Source, 0x18uLL);
      v52 = v49;
      v53 = v50;
      v28 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v28 || (*(_DWORD *)(v28 + 84) & 1) == 0 || *(_QWORD *)(v28 + 96) != a4 )
      {
        v27 = (struct tagTHREADINFO *)(unsigned int)CalcOutputStringSize(
                                                      (struct _CALLBACKSTATUS *)&v52,
                                                      (unsigned int)v27,
                                                      *(_DWORD *)(a4 + 4) >> 31,
                                                      v37);
        v39 = v27;
        CopyOutputString((volatile void **)&v52, (struct _LARGE_STRING *)a4, RegionSize, v37);
        goto LABEL_37;
      }
    }
  }
LABEL_36:
  v27 = 0LL;
  v39 = 0LL;
LABEL_37:
  if ( v43 != (PVOID *)v54 && v43 != (PVOID *)v55 )
  {
    if ( v43[4] )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v43 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v44;
    ((void (__fastcall *)(_QWORD))v45)(*((_QWORD *)&v44 + 1));
  }
  if ( v38 )
  {
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 134, 0xF7FFFFFF);
    return v39;
  }
  return v27;
}
