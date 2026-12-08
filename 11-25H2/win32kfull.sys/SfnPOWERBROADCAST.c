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
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r14
  char *v14; // r12
  __int64 v15; // r15
  __int64 v16; // rcx
  unsigned __int16 v17; // r8
  int v18; // ecx
  unsigned int v19; // esi
  unsigned __int8 *v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rax
  ULONG_PTR v27; // rdi
  struct tagTHREADINFO *v29; // rax
  PVOID *v30; // rdx
  int v31; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v32; // [rsp+34h] [rbp-344h]
  int v33; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int8 *v34; // [rsp+40h] [rbp-338h]
  ULONG_PTR Destination[3]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v38; // [rsp+70h] [rbp-308h] BYREF
  void (*v39)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v40; // [rsp+90h] [rbp-2E8h]
  __int64 v41; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v43[24]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v44[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v31 = a2;
  Destination[0] = (unsigned __int16)a3 & 0x8000;
  v11 = 0;
  memset_0(v43, 0, 0x58uLL);
  Source = 0LL;
  v33 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v12 = PtiCurrent();
  v13 = v12;
  v14 = (char *)a1 + 40;
  if ( a1 )
  {
    v15 = *(_QWORD *)v14 - *((_QWORD *)v12 + 65);
  }
  else
  {
    v15 = 0LL;
  }
  if ( a1 )
  {
    v16 = *(_QWORD *)a1;
  }
  else
  {
    LODWORD(v16) = 0;
  }
  if ( !HMValidateHandleNoSecure(v16, 1) )
  {
    return 0LL;
  }
  switch ( a3 )
  {
    case 0uLL:
      v18 = 1;
LABEL_56:
      v17 = 769;
      goto LABEL_14;
    case 2uLL:
      if ( (*(_BYTE *)(*(_QWORD *)v14 + 19LL) & 1) == 0 )
      {
        return 0LL;
      }
      v18 = 0;
      goto LABEL_56;
    case 4uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v17 = 770;
      v18 = 1;
LABEL_14:
      SetOrClrWF(v18, a1, v17, 1);
      break;
    case 6uLL:
    case 7uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v17 = 770;
      v18 = 0;
      goto LABEL_14;
    case 0x8013uLL:
      v11 = 1;
      break;
  }
  v19 = 0;
  if ( Destination[0] )
  {
    if ( a4 )
    {
      if ( a4 >= (unsigned __int64)MmSystemRangeStart )
      {
        v19 = *(_DWORD *)(a4 + 16) + 20;
        if ( *(_DWORD *)(a4 + 16) >= 0xFFFFFFEC )
        {
          return 0LL;
        }
      }
    }
  }
  if ( v11 )
  {
    v20 = AllocCallbackMessage(88, v11, v19, v44, 1, 0x200uLL);
    v34 = v20;
    if ( v20 )
    {
      goto LABEL_18;
    }
    return 0LL;
  }
  v20 = (unsigned __int8 *)v43;
  v34 = (unsigned __int8 *)v43;
  v43[0] = 88;
LABEL_18:
  PtiCurrent();
  v38 = 0LL;
  v39 = 0LL;
  if ( v20 != (unsigned __int8 *)v43 && v20 != v44 )
  {
    v29 = PtiCurrent();
    *(_QWORD *)&v38 = *((_QWORD *)v29 + 48);
    *((_QWORD *)v29 + 48) = &v38;
    *((_QWORD *)&v38 + 1) = v20;
    v39 = Win32FreePool;
  }
  *((_QWORD *)v20 + 5) = v15;
  *((_DWORD *)v20 + 12) = v31;
  *((_QWORD *)v20 + 7) = RegionSize;
  if ( v19 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v20, (char *)a4, v19, (void **)v20 + 10) < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    *((_QWORD *)v20 + 10) = a4;
  }
  *((_QWORD *)v20 + 8) = a5;
  *((_QWORD *)v20 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v21 = *((_QWORD *)v13 + 66);
  v40 = *(_OWORD *)(v21 + 64);
  v41 = *(_QWORD *)(v21 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 72LL) = v15;
  if ( a1 )
  {
    v22 = *(_QWORD *)a1;
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 64LL) = v22;
  if ( a1 )
  {
    v23 = *(_QWORD *)(*(_QWORD *)v14 + 224LL);
  }
  else
  {
    v23 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 66) + 80LL) = v23;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v31);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v20 + 2) = 0LL;
  v24 = KeUserModeCallback(29LL, (__int64)v20, *(unsigned int *)v20, (__int64)&Source, (__int64)&v33);
  EtwTraceEndCallback(29LL);
  if ( v31 )
  {
    if ( v31 == 1 )
    {
      EnterSharedCrit(0LL, v32);
    }
    else
    {
      EnterCrit(0LL, v32);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v25);
  v26 = *((_QWORD *)v13 + 66);
  *(_OWORD *)(v26 + 64) = v40;
  *(_QWORD *)(v26 + 80) = v41;
  if ( v24 >= 0 && v33 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v27 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_33;
  }
LABEL_42:
  v27 = 0LL;
LABEL_33:
  if ( v20 != (unsigned __int8 *)v43 && v20 != v44 )
  {
    v30 = (PVOID *)(v20 + 32);
    if ( *((_QWORD *)v20 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v38, (__int64)v30);
  }
  return v27;
}
