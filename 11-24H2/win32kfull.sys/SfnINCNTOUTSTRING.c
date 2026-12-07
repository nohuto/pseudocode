/*
 * XREFs of SfnINCNTOUTSTRING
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
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINCNTOUTSTRING(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // r13
  __int64 v15; // r15
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int16 v23; // dx
  __int16 v24; // ax
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // rdx
  __int64 v31; // rax
  ULONG_PTR v32; // rsi
  PVOID *v33; // rdx
  struct tagTHREADINFO *v34; // rax
  struct tagTHREADINFO *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  _WORD *v39; // rax
  unsigned __int16 v41; // [rsp+30h] [rbp-398h]
  int v42; // [rsp+34h] [rbp-394h] BYREF
  int v43; // [rsp+38h] [rbp-390h]
  unsigned __int8 *v44; // [rsp+40h] [rbp-388h]
  int v45; // [rsp+48h] [rbp-380h] BYREF
  unsigned int v46; // [rsp+4Ch] [rbp-37Ch]
  unsigned int Destination[2]; // [rsp+50h] [rbp-378h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+58h] [rbp-370h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-358h] BYREF
  __int128 v50; // [rsp+78h] [rbp-350h] BYREF
  void (*v51)(void *); // [rsp+88h] [rbp-340h]
  __int128 v52; // [rsp+98h] [rbp-330h]
  __int64 v53; // [rsp+A8h] [rbp-320h]
  __int128 v54; // [rsp+B0h] [rbp-318h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-308h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-300h] BYREF
  __int128 v57; // [rsp+D8h] [rbp-2F0h] BYREF
  __int64 v58; // [rsp+E8h] [rbp-2E0h]
  unsigned __int8 v59[112]; // [rsp+120h] [rbp-2A8h] BYREF
  unsigned __int8 v60[512]; // [rsp+190h] [rbp-238h] BYREF

  *(_QWORD *)Destination = a3;
  v43 = a7 & 1;
  memset_0(v59, 0, 0x68uLL);
  v10 = v59;
  Source = 0LL;
  v42 = 0;
  RegionSize[0] = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v13 = PtiCurrent(v12, v11);
  v14 = v13;
  if ( a1 )
  {
    v15 = a1[5] - *((_QWORD *)v13 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  v16 = *(unsigned int *)(a4 + 4);
  v17 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v18 = v17 + 2;
  if ( (unsigned int)v18 < v17 )
  {
    goto LABEL_25;
  }
  if ( (int)v16 < 0 && !v43 )
  {
    v18 *= 2LL;
    if ( v18 > 0xFFFFFFFF )
    {
      goto LABEL_25;
    }
  }
  v10 = AllocCallbackMessage(104, 1u, (unsigned int)v18, v60, 0, 0x200uLL);
  v44 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  PtiCurrent(v20, v19);
  v50 = 0LL;
  v51 = 0LL;
  if ( v10 != v59 && v10 != v60 )
  {
    v36 = PtiCurrent(v22, v21);
    *(_QWORD *)&v50 = *((_QWORD *)v36 + 48);
    *((_QWORD *)v36 + 48) = &v50;
    *((_QWORD *)&v50 + 1) = v10;
    v51 = Win32FreePool;
  }
  *((_QWORD *)v10 + 5) = v15;
  *((_DWORD *)v10 + 12) = a2;
  *((_QWORD *)v10 + 7) = *(_QWORD *)Destination;
  v23 = *(_WORD *)(a4 + 4) >> 1;
  if ( *(int *)(a4 + 4) < 0 )
  {
    v23 = *(_WORD *)(a4 + 4);
  }
  v41 = v23;
  v24 = -1;
  if ( v23 != -1 )
  {
    v24 = v23;
  }
  *((_WORD *)v10 + 40) = v24;
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v10, v18, (void **)v10 + 11) < 0 )
  {
    goto LABEL_25;
  }
  *((_DWORD *)v10 + 24) = v18;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v26 = *((_QWORD *)v14 + 66);
  v52 = *(_OWORD *)(v26 + 64);
  v53 = *(_QWORD *)(v26 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v15;
  v27 = 0LL;
  if ( a1 )
  {
    v27 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v27;
  if ( a1 )
  {
    v28 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v28 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v28;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v45, v25);
  EtwTraceBeginCallback(7LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v29 = KeUserModeCallback(7LL, (__int64)v10, *(unsigned int *)v10, (__int64)&Source, (__int64)&v42);
  EtwTraceEndCallback(7LL);
  if ( v45 )
  {
    if ( v45 == 1 )
    {
      EnterSharedCrit(0LL, v46);
    }
    else
    {
      EnterCrit(0LL, v46);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v30);
  v31 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v31 + 64) = v52;
  *(_QWORD *)(v31 + 80) = v53;
  if ( v29 < 0 || v42 != 24 )
  {
    goto LABEL_25;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v32 = *(_QWORD *)Destination;
  RegionSize[0] = *(_QWORD *)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_26;
  }
  if ( !*(_QWORD *)Destination )
  {
    v39 = *(_WORD **)(a4 + 8);
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *v39 = 0;
    }
    else
    {
      *(_BYTE *)v39 = 0;
    }
    goto LABEL_26;
  }
  v54 = 0LL;
  v55 = 0LL;
  RtlCopyFromUser(&v54, Source, 0x18uLL);
  v57 = v54;
  v58 = v55;
  v16 = *((_QWORD *)PtiCurrent(v38, v37) + 70);
  if ( v16 && (*(_DWORD *)(v16 + 84) & 1) != 0 && *(_QWORD *)(v16 + 96) == a4 )
  {
LABEL_25:
    v32 = 0LL;
  }
  else
  {
    v32 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v57, v32, *(_DWORD *)(a4 + 4) >> 31, v43);
    RegionSize[0] = v32;
    CopyOutputString((volatile void **)&v57, (struct _LARGE_STRING *)a4, v41, v43);
  }
LABEL_26:
  if ( v10 != v59 && v10 != v60 )
  {
    v33 = (PVOID *)(v10 + 32);
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v33, RegionSize, 0x8000u);
    }
    v34 = PtiCurrent(v16, (__int64)v33);
    *((_QWORD *)v34 + 48) = v50;
    ((void (__fastcall *)(_QWORD))v51)(*((_QWORD *)&v50 + 1));
  }
  return v32;
}
