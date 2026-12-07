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
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // r13
  __int64 v13; // r15
  unsigned int v14; // eax
  unsigned __int64 v15; // rsi
  __int16 v16; // dx
  __int16 v17; // ax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rax
  ULONG_PTR v25; // rsi
  struct tagTHREADINFO *v27; // rax
  __int64 v28; // rcx
  _WORD *v29; // rax
  unsigned __int16 v31; // [rsp+30h] [rbp-398h]
  int v32; // [rsp+34h] [rbp-394h] BYREF
  int v33; // [rsp+38h] [rbp-390h]
  unsigned __int8 *v34; // [rsp+40h] [rbp-388h]
  int v35; // [rsp+48h] [rbp-380h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-37Ch]
  unsigned int Destination[2]; // [rsp+50h] [rbp-378h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+58h] [rbp-370h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-358h] BYREF
  __int128 v40; // [rsp+78h] [rbp-350h] BYREF
  void (*v41)(void *); // [rsp+88h] [rbp-340h]
  __int128 v42; // [rsp+98h] [rbp-330h]
  __int64 v43; // [rsp+A8h] [rbp-320h]
  __int128 v44; // [rsp+B0h] [rbp-318h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-308h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+C8h] [rbp-300h] BYREF
  __int128 v47; // [rsp+D8h] [rbp-2F0h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-2E0h]
  unsigned __int8 v49[112]; // [rsp+120h] [rbp-2A8h] BYREF
  unsigned __int8 v50[512]; // [rsp+190h] [rbp-238h] BYREF

  *(_QWORD *)Destination = a3;
  v33 = a7 & 1;
  memset_0(v49, 0, 0x68uLL);
  v10 = v49;
  Source = 0LL;
  v32 = 0;
  RegionSize[0] = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v11 = PtiCurrent();
  v12 = v11;
  if ( a1 )
  {
    v13 = a1[5] - *((_QWORD *)v11 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v15 = v14 + 2;
  if ( (unsigned int)v15 < v14 )
  {
    goto LABEL_25;
  }
  if ( *(int *)(a4 + 4) < 0 && !v33 )
  {
    v15 *= 2LL;
    if ( v15 > 0xFFFFFFFF )
    {
      goto LABEL_25;
    }
  }
  v10 = AllocCallbackMessage(104, 1u, (unsigned int)v15, v50, 0, 0x200uLL);
  v34 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  PtiCurrent();
  v40 = 0LL;
  v41 = 0LL;
  if ( v10 != v49 && v10 != v50 )
  {
    v27 = PtiCurrent();
    *(_QWORD *)&v40 = *((_QWORD *)v27 + 48);
    *((_QWORD *)v27 + 48) = &v40;
    *((_QWORD *)&v40 + 1) = v10;
    v41 = Win32FreePool;
  }
  *((_QWORD *)v10 + 5) = v13;
  *((_DWORD *)v10 + 12) = a2;
  *((_QWORD *)v10 + 7) = *(_QWORD *)Destination;
  v16 = *(_WORD *)(a4 + 4) >> 1;
  if ( *(int *)(a4 + 4) < 0 )
  {
    v16 = *(_WORD *)(a4 + 4);
  }
  v31 = v16;
  v17 = -1;
  if ( v16 != -1 )
  {
    v17 = v16;
  }
  *((_WORD *)v10 + 40) = v17;
  *((_QWORD *)v10 + 8) = a5;
  *((_QWORD *)v10 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v10, v15, (void **)v10 + 11) < 0 )
  {
    goto LABEL_25;
  }
  *((_DWORD *)v10 + 24) = v15;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v19 = *((_QWORD *)v12 + 66);
  v42 = *(_OWORD *)(v19 + 64);
  v43 = *(_QWORD *)(v19 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v13;
  v20 = 0LL;
  if ( a1 )
  {
    v20 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = v20;
  if ( a1 )
  {
    v21 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = v21;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v35, v18);
  EtwTraceBeginCallback(7LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v22 = KeUserModeCallback(7LL, (__int64)v10, *(unsigned int *)v10, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(7LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v24 + 64) = v42;
  *(_QWORD *)(v24 + 80) = v43;
  if ( v22 < 0 || v32 != 24 )
  {
    goto LABEL_25;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v25 = *(_QWORD *)Destination;
  RegionSize[0] = *(_QWORD *)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_26;
  }
  if ( !*(_QWORD *)Destination )
  {
    v29 = *(_WORD **)(a4 + 8);
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *v29 = 0;
    }
    else
    {
      *(_BYTE *)v29 = 0;
    }
    goto LABEL_26;
  }
  v44 = 0LL;
  v45 = 0LL;
  RtlCopyFromUser(&v44, Source, 0x18uLL);
  v47 = v44;
  v48 = v45;
  v28 = *((_QWORD *)PtiCurrent() + 70);
  if ( v28 && (*(_DWORD *)(v28 + 84) & 1) != 0 && *(_QWORD *)(v28 + 96) == a4 )
  {
LABEL_25:
    v25 = 0LL;
  }
  else
  {
    v25 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v47, v25, *(_DWORD *)(a4 + 4) >> 31, v33);
    RegionSize[0] = v25;
    CopyOutputString((volatile void **)&v47, (struct _LARGE_STRING *)a4, v31, v33);
  }
LABEL_26:
  if ( v10 != v49 && v10 != v50 )
  {
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v10 + 4, RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 48) = v40;
    ((void (__fastcall *)(_QWORD))v41)(*((_QWORD *)&v40 + 1));
  }
  return v25;
}
