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
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // rax
  struct tagTHREADINFO *v28; // rdi
  __int64 v29; // rcx
  _BYTE *v31; // rax
  __int64 v32; // rax
  _QWORD *v33; // r15
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-3A8h] BYREF
  int v35; // [rsp+38h] [rbp-3A0h] BYREF
  unsigned int v36; // [rsp+3Ch] [rbp-39Ch]
  int v37; // [rsp+40h] [rbp-398h] BYREF
  int v38; // [rsp+44h] [rbp-394h]
  int v39; // [rsp+48h] [rbp-390h]
  struct tagTHREADINFO *v40; // [rsp+50h] [rbp-388h]
  unsigned int Destination[2]; // [rsp+58h] [rbp-380h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-368h] BYREF
  ULONG_PTR v43; // [rsp+78h] [rbp-360h] BYREF
  PVOID *v44; // [rsp+80h] [rbp-358h]
  __int128 v45; // [rsp+88h] [rbp-350h] BYREF
  void (*v46)(void *); // [rsp+98h] [rbp-340h]
  __int64 v47; // [rsp+A8h] [rbp-330h]
  __int128 v48; // [rsp+B0h] [rbp-328h]
  __int64 v49; // [rsp+C0h] [rbp-318h]
  __int128 v50; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-2F8h] BYREF
  __int128 v53; // [rsp+F0h] [rbp-2E8h] BYREF
  __int64 v54; // [rsp+100h] [rbp-2D8h]
  _BYTE v55[96]; // [rsp+130h] [rbp-2A8h] BYREF
  _BYTE v56[512]; // [rsp+190h] [rbp-248h] BYREF

  RegionSize = a3;
  v35 = a2;
  v38 = a7 & 1;
  v39 = 0;
  memset_0(v55, 0, sizeof(v55));
  v44 = (PVOID *)v55;
  Source = 0LL;
  v37 = 0;
  v40 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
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
  v47 = (unsigned int)v14;
  v15 = ((unsigned int)v14 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v43 = v15;
  if ( v15 > 0x800 )
  {
    v32 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v16 = (_DWORD *)v32;
    if ( v32 )
    {
      v33 = (_QWORD *)(v32 + 32);
      *(_QWORD *)(v32 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v32 + 32), 0LL, &v43, 0x1000u, 4u) >= 0 )
      {
        v17 = (_DWORD *)*v33;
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
  v16 = v56;
  memset_0(v56, 0, sizeof(v56));
LABEL_9:
  v17 = v16 + 26;
  *((_QWORD *)v16 + 4) = 0LL;
LABEL_10:
  *v16 = 104;
  *((_QWORD *)v16 + 2) = v17;
  v16[1] = v43;
  v16[2] = 0;
  v16[6] = 96;
  v44 = (PVOID *)v16;
  PtiCurrent();
  v45 = 0LL;
  v46 = 0LL;
  if ( v16 != (_DWORD *)v55 && v16 != (_DWORD *)v56 )
  {
    v18 = PtiCurrent();
    *(_QWORD *)&v45 = *((_QWORD *)v18 + 48);
    *((_QWORD *)v18 + 48) = &v45;
    *((_QWORD *)&v45 + 1) = v16;
    v46 = Win32FreePool;
  }
  *((_QWORD *)v16 + 5) = v12;
  v16[12] = v35;
  if ( v38 )
  {
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *((_QWORD *)v16 + 7) = 2 * RegionSize;
      _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 134, 0x8000000u);
      v39 = 1;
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
    *((_QWORD *)v16 + 2) = v20 + ((v47 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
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
    v22 = *((_QWORD *)v11 + 66);
    v48 = *(_OWORD *)(v22 + 64);
    v49 = *(_QWORD *)(v22 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v12;
    v23 = 0LL;
    if ( a1 )
    {
      v23 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v23;
    if ( a1 )
    {
      v24 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v24 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v24;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v35, v21);
    EtwTraceBeginCallback(35LL);
    *((_QWORD *)v16 + 2) = 0LL;
    v25 = KeUserModeCallback(35LL, (__int64)v16, (unsigned int)*v16, (__int64)&Source, (__int64)&v37);
    EtwTraceEndCallback(35LL);
    if ( v35 )
    {
      if ( v35 == 1 )
      {
        EnterSharedCrit(0LL, v36);
      }
      else
      {
        EnterCrit(0LL, v36);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v26);
    v27 = *((_QWORD *)v11 + 66);
    *(_OWORD *)(v27 + 64) = v48;
    *(_QWORD *)(v27 + 80) = v49;
    if ( v25 >= 0 && v37 == 24 )
    {
      *(_QWORD *)Destination = 0LL;
      RtlCopyFromUser(Destination, Source, 8uLL);
      v28 = *(struct tagTHREADINFO **)Destination;
      v40 = *(struct tagTHREADINFO **)Destination;
      if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
      {
        goto LABEL_37;
      }
      if ( !*(_QWORD *)Destination )
      {
        if ( RegionSize )
        {
          v31 = *(_BYTE **)(a4 + 8);
          if ( *(int *)(a4 + 4) < 0 )
          {
            *v31 = 0;
          }
          else
          {
            *(_WORD *)v31 = 0;
          }
        }
        goto LABEL_37;
      }
      v50 = 0LL;
      v51 = 0LL;
      RtlCopyFromUser(&v50, Source, 0x18uLL);
      v53 = v50;
      v54 = v51;
      v29 = *((_QWORD *)PtiCurrent() + 70);
      if ( !v29 || (*(_DWORD *)(v29 + 84) & 1) == 0 || *(_QWORD *)(v29 + 96) != a4 )
      {
        v28 = (struct tagTHREADINFO *)(unsigned int)CalcOutputStringSize(
                                                      (struct _CALLBACKSTATUS *)&v53,
                                                      (unsigned int)v28,
                                                      *(_DWORD *)(a4 + 4) >> 31,
                                                      v38);
        v40 = v28;
        CopyOutputString((volatile void **)&v53, (struct _LARGE_STRING *)a4, RegionSize, v38);
        goto LABEL_37;
      }
    }
  }
LABEL_36:
  v28 = 0LL;
  v40 = 0LL;
LABEL_37:
  if ( v44 != (PVOID *)v55 && v44 != (PVOID *)v56 )
  {
    if ( v44[4] )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v44 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v45;
    ((void (__fastcall *)(_QWORD))v46)(*((_QWORD *)&v45 + 1));
  }
  if ( v39 )
  {
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 134, 0xF7FFFFFF);
    return v40;
  }
  return v28;
}
