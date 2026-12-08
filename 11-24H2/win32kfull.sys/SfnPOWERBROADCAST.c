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
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  struct tagTHREADINFO *v16; // r14
  char *v17; // r12
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int16 v22; // r8
  int v23; // ecx
  unsigned int v24; // esi
  unsigned __int8 *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // edi
  __int64 v33; // rdx
  __int64 v34; // rax
  ULONG_PTR v35; // rdi
  struct tagTHREADINFO *v37; // rax
  PVOID *v38; // rdx
  int v39; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v40; // [rsp+34h] [rbp-344h]
  int v41; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int8 *v42; // [rsp+40h] [rbp-338h]
  ULONG_PTR Destination[3]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v46; // [rsp+70h] [rbp-308h] BYREF
  void (*v47)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v48; // [rsp+90h] [rbp-2E8h]
  __int64 v49; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v51[24]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v52[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v39 = a2;
  Destination[0] = (unsigned __int16)a3 & 0x8000;
  v11 = 0;
  memset_0(v51, 0, 0x58uLL);
  Source = 0LL;
  v41 = 0;
  v48 = 0LL;
  v49 = 0LL;
  v14 = PtiCurrent(v13, v12);
  v16 = v14;
  v17 = (char *)a1 + 40;
  if ( a1 )
  {
    v18 = *(_QWORD *)v17 - *((_QWORD *)v14 + 65);
  }
  else
  {
    v18 = 0LL;
  }
  if ( a1 )
  {
    v19 = *(_QWORD *)a1;
  }
  else
  {
    v19 = 0LL;
  }
  LOBYTE(v15) = 1;
  if ( !HMValidateHandleNoSecure(v19, v15) )
  {
    return 0LL;
  }
  switch ( a3 )
  {
    case 0uLL:
      v23 = 1;
LABEL_56:
      v22 = 769;
      goto LABEL_14;
    case 2uLL:
      if ( (*(_BYTE *)(*(_QWORD *)v17 + 19LL) & 1) == 0 )
      {
        return 0LL;
      }
      v23 = 0;
      goto LABEL_56;
    case 4uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v22 = 770;
      v23 = 1;
LABEL_14:
      SetOrClrWF(v23, a1, v22, 1);
      break;
    case 6uLL:
    case 7uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v22 = 770;
      v23 = 0;
      goto LABEL_14;
    case 0x8013uLL:
      v11 = 1;
      break;
  }
  v24 = 0;
  if ( Destination[0] )
  {
    if ( a4 )
    {
      if ( a4 >= (unsigned __int64)MmSystemRangeStart )
      {
        v24 = *(_DWORD *)(a4 + 16) + 20;
        if ( *(_DWORD *)(a4 + 16) >= 0xFFFFFFEC )
        {
          return 0LL;
        }
      }
    }
  }
  if ( v11 )
  {
    v25 = AllocCallbackMessage(88, v11, v24, v52, 1, 0x200uLL);
    v42 = v25;
    if ( v25 )
    {
      goto LABEL_18;
    }
    return 0LL;
  }
  v25 = (unsigned __int8 *)v51;
  v42 = (unsigned __int8 *)v51;
  v51[0] = 88;
LABEL_18:
  PtiCurrent(v21, v20);
  v46 = 0LL;
  v47 = 0LL;
  if ( v25 != (unsigned __int8 *)v51 && v25 != v52 )
  {
    v37 = PtiCurrent(v27, v26);
    *(_QWORD *)&v46 = *((_QWORD *)v37 + 48);
    *((_QWORD *)v37 + 48) = &v46;
    *((_QWORD *)&v46 + 1) = v25;
    v47 = Win32FreePool;
  }
  *((_QWORD *)v25 + 5) = v18;
  *((_DWORD *)v25 + 12) = v39;
  *((_QWORD *)v25 + 7) = RegionSize;
  if ( v24 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v25, (char *)a4, v24, (void **)v25 + 10) < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    *((_QWORD *)v25 + 10) = a4;
  }
  *((_QWORD *)v25 + 8) = a5;
  *((_QWORD *)v25 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v29 = *((_QWORD *)v16 + 66);
  v48 = *(_OWORD *)(v29 + 64);
  v49 = *(_QWORD *)(v29 + 80);
  *(_QWORD *)(*((_QWORD *)v16 + 66) + 72LL) = v18;
  if ( a1 )
  {
    v30 = *(_QWORD *)a1;
  }
  else
  {
    v30 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v16 + 66) + 64LL) = v30;
  if ( a1 )
  {
    v31 = *(_QWORD *)(*(_QWORD *)v17 + 224LL);
  }
  else
  {
    v31 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v16 + 66) + 80LL) = v31;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v39, v28);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v25 + 2) = 0LL;
  v32 = KeUserModeCallback(29LL, (__int64)v25, *(unsigned int *)v25, (__int64)&Source, (__int64)&v41);
  EtwTraceEndCallback(29LL);
  if ( v39 )
  {
    if ( v39 == 1 )
    {
      EnterSharedCrit(0LL, v40);
    }
    else
    {
      EnterCrit(0LL, v40);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v33);
  v34 = *((_QWORD *)v16 + 66);
  *(_OWORD *)(v34 + 64) = v48;
  *(_QWORD *)(v34 + 80) = v49;
  if ( v32 >= 0 && v41 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v35 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_33;
  }
LABEL_42:
  v35 = 0LL;
LABEL_33:
  if ( v25 != (unsigned __int8 *)v51 && v25 != v52 )
  {
    v38 = (PVOID *)(v25 + 32);
    if ( *((_QWORD *)v25 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v38, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v46, (__int64)v38);
  }
  return v35;
}
