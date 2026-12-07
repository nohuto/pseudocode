/*
 * XREFs of SfnPOWERBROADCAST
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
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 *     SetOrClrWF
 */

ULONG_PTR __fastcall SfnPOWERBROADCAST(
        struct tagWND *a1,
        int a2,
        ULONG_PTR a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // r14
  char *v15; // r12
  __int64 v16; // r15
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int16 v20; // r8
  int v21; // ecx
  unsigned int v22; // esi
  unsigned __int8 *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rax
  ULONG_PTR v33; // rdi
  struct tagTHREADINFO *v35; // rax
  PVOID *v36; // rdx
  int v37; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v38; // [rsp+34h] [rbp-344h]
  int v39; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int8 *v40; // [rsp+40h] [rbp-338h]
  ULONG_PTR Destination[3]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v44; // [rsp+70h] [rbp-308h] BYREF
  void (*v45)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v46; // [rsp+90h] [rbp-2E8h]
  __int64 v47; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v49[24]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v50[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v37 = a2;
  Destination[0] = (unsigned __int16)a3 & 0x8000;
  v9 = 0;
  memset_0(v49, 0, 0x58uLL);
  Source = 0LL;
  v39 = 0;
  v46 = 0LL;
  v47 = 0LL;
  v12 = PtiCurrent(v11, v10);
  v14 = v12;
  v15 = (char *)a1 + 40;
  if ( a1 )
  {
    v16 = *(_QWORD *)v15 - *((_QWORD *)v12 + 65);
  }
  else
  {
    v16 = 0LL;
  }
  if ( a1 )
  {
    v17 = *(_QWORD *)a1;
  }
  else
  {
    v17 = 0LL;
  }
  LOBYTE(v13) = 1;
  if ( !HMValidateHandleNoSecure(v17, v13) )
  {
    return 0LL;
  }
  switch ( a3 )
  {
    case 0uLL:
      v21 = 1;
LABEL_56:
      v20 = 769;
      goto LABEL_14;
    case 2uLL:
      if ( (*(_BYTE *)(*(_QWORD *)v15 + 19LL) & 1) == 0 )
      {
        return 0LL;
      }
      v21 = 0;
      goto LABEL_56;
    case 4uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v20 = 770;
      v21 = 1;
LABEL_14:
      SetOrClrWF(v21, a1, v20, 1);
      break;
    case 6uLL:
    case 7uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v20 = 770;
      v21 = 0;
      goto LABEL_14;
    case 0x8013uLL:
      v9 = 1;
      break;
  }
  v22 = 0;
  if ( Destination[0] )
  {
    if ( a4 )
    {
      if ( a4 >= (unsigned __int64)MmSystemRangeStart )
      {
        v22 = *(_DWORD *)(a4 + 16) + 20;
        if ( *(_DWORD *)(a4 + 16) >= 0xFFFFFFEC )
        {
          return 0LL;
        }
      }
    }
  }
  if ( v9 )
  {
    v23 = AllocCallbackMessage(88, v9, v22, v50, 1, 0x200uLL);
    v40 = v23;
    if ( v23 )
    {
      goto LABEL_18;
    }
    return 0LL;
  }
  v23 = (unsigned __int8 *)v49;
  v40 = (unsigned __int8 *)v49;
  v49[0] = 88;
LABEL_18:
  PtiCurrent(v19, v18);
  v44 = 0LL;
  v45 = 0LL;
  if ( v23 != (unsigned __int8 *)v49 && v23 != v50 )
  {
    v35 = PtiCurrent(v25, v24);
    *(_QWORD *)&v44 = *((_QWORD *)v35 + 48);
    *((_QWORD *)v35 + 48) = &v44;
    *((_QWORD *)&v44 + 1) = v23;
    v45 = Win32FreePool;
  }
  *((_QWORD *)v23 + 5) = v16;
  *((_DWORD *)v23 + 12) = v37;
  *((_QWORD *)v23 + 7) = RegionSize;
  if ( v22 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v23, (char *)a4, v22, (void **)v23 + 10) < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    *((_QWORD *)v23 + 10) = a4;
  }
  *((_QWORD *)v23 + 8) = a5;
  *((_QWORD *)v23 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v27 = *((_QWORD *)v14 + 66);
  v46 = *(_OWORD *)(v27 + 64);
  v47 = *(_QWORD *)(v27 + 80);
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 72LL) = v16;
  if ( a1 )
  {
    v28 = *(_QWORD *)a1;
  }
  else
  {
    v28 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 64LL) = v28;
  if ( a1 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)v15 + 224LL);
  }
  else
  {
    v29 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v14 + 66) + 80LL) = v29;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v37, v26);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v23 + 2) = 0LL;
  v30 = KeUserModeCallback(29LL, (__int64)v23, *(unsigned int *)v23, (__int64)&Source, (__int64)&v39);
  EtwTraceEndCallback(29LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v31);
  v32 = *((_QWORD *)v14 + 66);
  *(_OWORD *)(v32 + 64) = v46;
  *(_QWORD *)(v32 + 80) = v47;
  if ( v30 >= 0 && v39 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v33 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_33;
  }
LABEL_42:
  v33 = 0LL;
LABEL_33:
  if ( v23 != (unsigned __int8 *)v49 && v23 != v50 )
  {
    v36 = (PVOID *)(v23 + 32);
    if ( *((_QWORD *)v23 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v36, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v44, (__int64)v36);
  }
  return v33;
}
