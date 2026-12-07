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
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  struct tagTHREADINFO *v15; // r15
  __int64 v16; // r12
  unsigned int v17; // eax
  unsigned __int64 v18; // rsi
  ULONG_PTR v19; // rcx
  _DWORD *v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  _DWORD *v23; // rax
  __int128 *v24; // rcx
  struct tagTHREADINFO *v25; // rax
  _QWORD *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // rax
  struct tagTHREADINFO *v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  _BYTE *v39; // rcx
  PVOID *v40; // rdx
  struct tagTHREADINFO *v41; // rax
  struct tagTHREADINFO *v43; // rcx
  _BYTE *v44; // rax
  __int64 v45; // rax
  _QWORD *v46; // r15
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-3A8h] BYREF
  int v48; // [rsp+38h] [rbp-3A0h] BYREF
  unsigned int v49; // [rsp+3Ch] [rbp-39Ch]
  int v50; // [rsp+40h] [rbp-398h] BYREF
  int v51; // [rsp+44h] [rbp-394h]
  int v52; // [rsp+48h] [rbp-390h]
  struct tagTHREADINFO *v53; // [rsp+50h] [rbp-388h]
  unsigned int Destination[2]; // [rsp+58h] [rbp-380h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-368h] BYREF
  ULONG_PTR v56; // [rsp+78h] [rbp-360h] BYREF
  _BYTE *v57; // [rsp+80h] [rbp-358h]
  __int128 v58; // [rsp+88h] [rbp-350h] BYREF
  void (*v59)(void *); // [rsp+98h] [rbp-340h]
  __int64 v60; // [rsp+A8h] [rbp-330h]
  __int128 v61; // [rsp+B0h] [rbp-328h]
  __int64 v62; // [rsp+C0h] [rbp-318h]
  __int128 v63; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v64; // [rsp+D8h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+E0h] [rbp-2F8h] BYREF
  __int128 v66; // [rsp+F0h] [rbp-2E8h] BYREF
  __int64 v67; // [rsp+100h] [rbp-2D8h]
  _BYTE v68[96]; // [rsp+130h] [rbp-2A8h] BYREF
  _BYTE v69[512]; // [rsp+190h] [rbp-248h] BYREF

  RegionSize = a3;
  v48 = a2;
  v51 = a7 & 1;
  v52 = 0;
  memset_0(v68, 0, sizeof(v68));
  v57 = v68;
  Source = 0LL;
  v50 = 0;
  v53 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v12 = PtiCurrent(v11, v10);
  v15 = v12;
  *(_QWORD *)Destination = v12;
  if ( a1 )
  {
    v16 = a1[5] - *((_QWORD *)v12 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  v17 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v18 = v17 + 2;
  if ( (unsigned int)v18 < v17 )
  {
    goto LABEL_36;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v14, v13) + 134, 0, 0) & 0x8000000) == 0
    && *(int *)(a4 + 4) < 0
    && (a7 & 1) == 0 )
  {
    v18 *= 2LL;
    if ( v18 > 0xFFFFFFFF )
    {
      goto LABEL_36;
    }
  }
  v60 = (unsigned int)v18;
  v19 = ((unsigned int)v18 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  v56 = v19;
  if ( v19 > 0x800 )
  {
    v45 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v20 = (_DWORD *)v45;
    if ( v45 )
    {
      v46 = (_QWORD *)(v45 + 32);
      *(_QWORD *)(v45 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v45 + 32), 0LL, &v56, 0x1000u, 4u) >= 0 )
      {
        v23 = (_DWORD *)*v46;
        v15 = *(struct tagTHREADINFO **)Destination;
        goto LABEL_10;
      }
      Win32FreePool(v20);
    }
    return 0LL;
  }
  if ( v19 + 104 > 0x200 )
  {
    v20 = (_DWORD *)Win32AllocPoolWithQuotaZInit((unsigned int)(v19 + 104), 1667461973LL);
    if ( v20 )
    {
      goto LABEL_9;
    }
    return 0LL;
  }
  v20 = v69;
  memset_0(v69, 0, sizeof(v69));
LABEL_9:
  v23 = v20 + 26;
  *((_QWORD *)v20 + 4) = 0LL;
LABEL_10:
  *v20 = 104;
  *((_QWORD *)v20 + 2) = v23;
  v20[1] = v56;
  v20[2] = 0;
  v20[6] = 96;
  v57 = v20;
  PtiCurrent(v22, v21);
  v58 = 0LL;
  v59 = 0LL;
  if ( v20 != (_DWORD *)v68 && v20 != (_DWORD *)v69 )
  {
    v25 = PtiCurrent((__int64)v24, v13);
    *(_QWORD *)&v58 = *((_QWORD *)v25 + 48);
    v24 = &v58;
    *((_QWORD *)v25 + 48) = &v58;
    *((_QWORD *)&v58 + 1) = v20;
    v59 = Win32FreePool;
  }
  *((_QWORD *)v20 + 5) = v16;
  v20[12] = v48;
  if ( v51 )
  {
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *((_QWORD *)v20 + 7) = 2 * RegionSize;
      _InterlockedOr((volatile signed __int32 *)PtiCurrent((__int64)v24, v13) + 134, 0x8000000u);
      v52 = 1;
      goto LABEL_16;
    }
    goto LABEL_46;
  }
  v43 = PtiCurrent((__int64)v24, v13);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v43 + 134, 0, 0) & 0x8000000) == 0 )
  {
LABEL_46:
    *((_QWORD *)v20 + 7) = RegionSize;
    goto LABEL_16;
  }
  *((_QWORD *)v20 + 7) = RegionSize >> 1;
  _InterlockedAnd((volatile signed __int32 *)PtiCurrent((__int64)v43, v13) + 134, 0xF7FFFFFF);
LABEL_16:
  *((_QWORD *)v20 + 8) = a5;
  *((_QWORD *)v20 + 9) = a6;
  v26 = v20 + 20;
  if ( (unsigned int)v18 <= v20[1] )
  {
    v27 = *((_QWORD *)v20 + 2);
    *((_QWORD *)v20 + 2) = v27 + ((v60 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *((_QWORD *)v20 + 4) )
    {
      *v26 = v27;
    }
    else
    {
      *v26 = v27 - (_QWORD)v20;
      *(_DWORD *)((char *)&v20[v20[2]++] + (unsigned int)v20[6]) = 80;
    }
    v20[22] = v18;
    Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
    v29 = *((_QWORD *)v15 + 66);
    v61 = *(_OWORD *)(v29 + 64);
    v62 = *(_QWORD *)(v29 + 80);
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 72LL) = v16;
    v30 = 0LL;
    if ( a1 )
    {
      v30 = *a1;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 64LL) = v30;
    if ( a1 )
    {
      v31 = *(_QWORD *)(a1[5] + 224);
    }
    else
    {
      v31 = 0LL;
    }
    *(_QWORD *)(*((_QWORD *)v15 + 66) + 80LL) = v31;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v48, v28);
    EtwTraceBeginCallback(35LL);
    *((_QWORD *)v20 + 2) = 0LL;
    v32 = KeUserModeCallback(35LL, (__int64)v20, (unsigned int)*v20, (__int64)&Source, (__int64)&v50);
    EtwTraceEndCallback(35LL);
    if ( v48 )
    {
      if ( v48 == 1 )
      {
        EnterSharedCrit(0LL, v49);
      }
      else
      {
        EnterCrit(0LL, v49);
      }
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v33);
    v34 = *((_QWORD *)v15 + 66);
    *(_OWORD *)(v34 + 64) = v61;
    *(_QWORD *)(v34 + 80) = v62;
    if ( v32 >= 0 && v50 == 24 )
    {
      *(_QWORD *)Destination = 0LL;
      RtlCopyFromUser(Destination, Source, 8uLL);
      v35 = *(struct tagTHREADINFO **)Destination;
      v53 = *(struct tagTHREADINFO **)Destination;
      if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
      {
        goto LABEL_37;
      }
      if ( !*(_QWORD *)Destination )
      {
        if ( RegionSize )
        {
          v44 = *(_BYTE **)(a4 + 8);
          if ( *(int *)(a4 + 4) < 0 )
          {
            *v44 = 0;
          }
          else
          {
            *(_WORD *)v44 = 0;
          }
        }
        goto LABEL_37;
      }
      v63 = 0LL;
      v64 = 0LL;
      RtlCopyFromUser(&v63, Source, 0x18uLL);
      v66 = v63;
      v67 = v64;
      v38 = *((_QWORD *)PtiCurrent(v37, v36) + 70);
      if ( !v38 || (*(_DWORD *)(v38 + 84) & 1) == 0 || *(_QWORD *)(v38 + 96) != a4 )
      {
        v35 = (struct tagTHREADINFO *)(unsigned int)CalcOutputStringSize(
                                                      (struct _CALLBACKSTATUS *)&v66,
                                                      (unsigned int)v35,
                                                      *(_DWORD *)(a4 + 4) >> 31,
                                                      v51);
        v53 = v35;
        CopyOutputString((volatile void **)&v66, (struct _LARGE_STRING *)a4, RegionSize, v51);
        goto LABEL_37;
      }
    }
  }
LABEL_36:
  v35 = 0LL;
  v53 = 0LL;
LABEL_37:
  v39 = v68;
  if ( v57 != v68 )
  {
    v39 = v69;
    if ( v57 != v69 )
    {
      v40 = (PVOID *)(v57 + 32);
      if ( *((_QWORD *)v57 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v40, &RegionSize, 0x8000u);
      }
      v41 = PtiCurrent((__int64)v39, (__int64)v40);
      *((_QWORD *)v41 + 48) = v58;
      ((void (__fastcall *)(_QWORD))v59)(*((_QWORD *)&v58 + 1));
    }
  }
  if ( v52 )
  {
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent((__int64)v39, v13) + 134, 0xF7FFFFFF);
    return v53;
  }
  return v35;
}
