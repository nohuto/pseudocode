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
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r14
  char *v12; // r12
  __int64 v13; // r15
  __int64 v14; // rcx
  unsigned __int16 v15; // r8
  int v16; // ecx
  unsigned int v17; // esi
  unsigned __int8 *v18; // rbx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rax
  ULONG_PTR v26; // rdi
  struct tagTHREADINFO *v28; // rax
  PVOID *v29; // rdx
  int v30; // [rsp+30h] [rbp-348h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-344h]
  int v32; // [rsp+38h] [rbp-340h] BYREF
  unsigned __int8 *v33; // [rsp+40h] [rbp-338h]
  ULONG_PTR Destination[3]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-318h] BYREF
  volatile void *Source; // [rsp+68h] [rbp-310h] BYREF
  __int128 v37; // [rsp+70h] [rbp-308h] BYREF
  void (*v38)(void *); // [rsp+80h] [rbp-2F8h]
  __int128 v39; // [rsp+90h] [rbp-2E8h]
  __int64 v40; // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[7]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v42[24]; // [rsp+E0h] [rbp-298h] BYREF
  unsigned __int8 v43[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  v30 = a2;
  Destination[0] = (unsigned __int16)a3 & 0x8000;
  v9 = 0;
  memset_0(v42, 0, 0x58uLL);
  Source = 0LL;
  v32 = 0;
  v39 = 0LL;
  v40 = 0LL;
  v10 = PtiCurrent();
  v11 = v10;
  v12 = (char *)a1 + 40;
  if ( a1 )
  {
    v13 = *(_QWORD *)v12 - *((_QWORD *)v10 + 65);
  }
  else
  {
    v13 = 0LL;
  }
  if ( a1 )
  {
    v14 = *(_QWORD *)a1;
  }
  else
  {
    LODWORD(v14) = 0;
  }
  if ( !HMValidateHandleNoSecure(v14, 1) )
  {
    return 0LL;
  }
  switch ( a3 )
  {
    case 0uLL:
      v16 = 1;
LABEL_56:
      v15 = 769;
      goto LABEL_14;
    case 2uLL:
      if ( (*(_BYTE *)(*(_QWORD *)v12 + 19LL) & 1) == 0 )
      {
        return 0LL;
      }
      v16 = 0;
      goto LABEL_56;
    case 4uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v15 = 770;
      v16 = 1;
LABEL_14:
      SetOrClrWF(v16, a1, v15, 1);
      break;
    case 6uLL:
    case 7uLL:
      SetOrClrWF(0, a1, 0x301u, 1);
      v15 = 770;
      v16 = 0;
      goto LABEL_14;
    case 0x8013uLL:
      v9 = 1;
      break;
  }
  v17 = 0;
  if ( Destination[0] )
  {
    if ( a4 )
    {
      if ( a4 >= (unsigned __int64)MmSystemRangeStart )
      {
        v17 = *(_DWORD *)(a4 + 16) + 20;
        if ( *(_DWORD *)(a4 + 16) >= 0xFFFFFFEC )
        {
          return 0LL;
        }
      }
    }
  }
  if ( v9 )
  {
    v18 = AllocCallbackMessage(88, v9, v17, v43, 1, 0x200uLL);
    v33 = v18;
    if ( v18 )
    {
      goto LABEL_18;
    }
    return 0LL;
  }
  v18 = (unsigned __int8 *)v42;
  v33 = (unsigned __int8 *)v42;
  v42[0] = 88;
LABEL_18:
  PtiCurrent();
  v37 = 0LL;
  v38 = 0LL;
  if ( v18 != (unsigned __int8 *)v42 && v18 != v43 )
  {
    v28 = PtiCurrent();
    *(_QWORD *)&v37 = *((_QWORD *)v28 + 48);
    *((_QWORD *)v28 + 48) = &v37;
    *((_QWORD *)&v37 + 1) = v18;
    v38 = Win32FreePool;
  }
  *((_QWORD *)v18 + 5) = v13;
  *((_DWORD *)v18 + 12) = v30;
  *((_QWORD *)v18 + 7) = RegionSize;
  if ( v17 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v18, (char *)a4, v17, (void **)v18 + 10) < 0 )
    {
      goto LABEL_42;
    }
  }
  else
  {
    *((_QWORD *)v18 + 10) = a4;
  }
  *((_QWORD *)v18 + 8) = a5;
  *((_QWORD *)v18 + 9) = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v11 + 66);
  v39 = *(_OWORD *)(v20 + 64);
  v40 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 72LL) = v13;
  if ( a1 )
  {
    v21 = *(_QWORD *)a1;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)v12 + 224LL);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 66) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v30, v19);
  EtwTraceBeginCallback(29LL);
  *((_QWORD *)v18 + 2) = 0LL;
  v23 = KeUserModeCallback(29LL, (__int64)v18, *(unsigned int *)v18, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(29LL);
  if ( v30 )
  {
    if ( v30 == 1 )
    {
      EnterSharedCrit(0LL, v31);
    }
    else
    {
      EnterCrit(0LL, v31);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v11 + 66);
  *(_OWORD *)(v25 + 64) = v39;
  *(_QWORD *)(v25 + 80) = v40;
  if ( v23 >= 0 && v32 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v26 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
    goto LABEL_33;
  }
LABEL_42:
  v26 = 0LL;
LABEL_33:
  if ( v18 != (unsigned __int8 *)v42 && v18 != v43 )
  {
    v29 = (PVOID *)(v18 + 32);
    if ( *((_QWORD *)v18 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v37, (__int64)v29);
  }
  return v26;
}
