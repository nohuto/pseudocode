/*
 * XREFs of SfnGETDBCSTEXTLENGTHS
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
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall SfnGETDBCSTEXTLENGTHS(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  _QWORD *v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rax
  int v21; // ecx
  struct tagTHREADINFO *v22; // rsi
  unsigned int v23; // edx
  unsigned __int8 *v24; // rdi
  __int64 v25; // rax
  int v26; // r10d
  __int64 v27; // rax
  __int64 v28; // rdx
  int v29; // r14d
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned int v32; // esi
  __int64 v33; // rsi
  PVOID *v34; // rdx
  int v35; // ecx
  bool v36; // zf
  __int64 v37; // rax
  struct tagTHREADINFO *v39; // rax
  __int64 v40; // [rsp+30h] [rbp-438h]
  int v41; // [rsp+38h] [rbp-430h]
  __int64 v42; // [rsp+40h] [rbp-428h] BYREF
  int v43; // [rsp+48h] [rbp-420h] BYREF
  int v44; // [rsp+4Ch] [rbp-41Ch] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-418h] BYREF
  unsigned int v46[2]; // [rsp+58h] [rbp-410h] BYREF
  __int64 v47; // [rsp+60h] [rbp-408h]
  int v48; // [rsp+68h] [rbp-400h] BYREF
  unsigned int v49; // [rsp+6Ch] [rbp-3FCh]
  unsigned __int8 *v50; // [rsp+70h] [rbp-3F8h]
  unsigned int v51; // [rsp+78h] [rbp-3F0h]
  volatile void *v52; // [rsp+A0h] [rbp-3C8h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-3C0h]
  volatile void *Source; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 Destination; // [rsp+B8h] [rbp-3B0h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-3A8h] BYREF
  void (*v57)(void *); // [rsp+D0h] [rbp-398h]
  unsigned int v58[2]; // [rsp+E8h] [rbp-380h]
  __int128 v59; // [rsp+F0h] [rbp-378h]
  __int64 v60; // [rsp+100h] [rbp-368h]
  __int128 v61; // [rsp+108h] [rbp-360h]
  __int64 v62; // [rsp+118h] [rbp-350h]
  __int128 v63; // [rsp+120h] [rbp-348h] BYREF
  __int64 v64; // [rsp+130h] [rbp-338h]
  ULONG_PTR v65[2]; // [rsp+138h] [rbp-330h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+148h] [rbp-320h] BYREF
  __int64 v67; // [rsp+158h] [rbp-310h] BYREF
  int v68; // [rsp+160h] [rbp-308h]
  int v69; // [rsp+164h] [rbp-304h]
  __int64 v70; // [rsp+168h] [rbp-300h]
  __int64 v71; // [rsp+170h] [rbp-2F8h]
  __int64 v72; // [rsp+178h] [rbp-2F0h]
  __int128 v73; // [rsp+1B8h] [rbp-2B0h] BYREF
  __int64 v74; // [rsp+1C8h] [rbp-2A0h]
  unsigned __int8 v75[96]; // [rsp+1D0h] [rbp-298h] BYREF
  unsigned __int8 v76[512]; // [rsp+230h] [rbp-238h] BYREF

  v47 = a4;
  v42 = a3;
  LODWORD(RegionSize) = a4 != 0;
  v41 = a7 & 1;
  Source = 0LL;
  v43 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v11 = PtiCurrent();
  v12 = v11;
  v13 = a1 + 5;
  if ( a1 )
  {
    v14 = *v13 - *((_QWORD *)v11 + 65);
  }
  else
  {
    v14 = 0LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  *(_QWORD *)v46 = *(_QWORD *)(*v13 + 120LL);
  v69 = 0;
  v67 = v14;
  v68 = a2;
  v70 = a3;
  v71 = a5;
  v72 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v12 + 66);
  v59 = *(_OWORD *)(v15 + 64);
  v60 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v14;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = *(_QWORD *)(*v13 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v48, v16);
  EtwTraceBeginCallback(6LL);
  v17 = KeUserModeCallback(6LL, (__int64)&v67, 40LL, (__int64)&Source, (__int64)&v43);
  EtwTraceEndCallback(6LL);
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
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v19 + 64) = v59;
  *(_QWORD *)(v19 + 80) = v60;
  if ( v17 < 0 || v43 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v40 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 || (int)Destination <= 0 || (_DWORD)RegionSize == v41 )
  {
    return v40;
  }
  if ( *(_QWORD *)(*v13 + 120LL) != *(_QWORD *)v46 )
  {
    return 2 * Destination;
  }
  v21 = 0;
  if ( a2 == 14 )
  {
    goto LABEL_20;
  }
  if ( !HMValidateHandleNoSecure(*a1, 1) )
  {
    return 0LL;
  }
  v35 = *(_DWORD *)(*v13 + 28LL);
  if ( a2 == 394 )
  {
    v36 = (v35 & 0x40) == 0;
    goto LABEL_49;
  }
  if ( a2 != 329 )
  {
    return 0LL;
  }
  v36 = (*(_DWORD *)(*v13 + 28LL) & 0x200) == 0;
LABEL_49:
  if ( !v36 || (v36 = (v35 & 0x30) == 0, v21 = 1, v36) )
  {
    v21 = 0;
  }
  v37 = v40;
  if ( v21 )
  {
    v37 = 8LL;
  }
  v40 = v37;
LABEL_20:
  if ( v21 )
  {
    return v40;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 0x4000000) != 0 )
  {
    if ( (_DWORD)v47 )
    {
      return 2 * v40;
    }
    return v40;
  }
  v51 = v40 + 1;
  memset_0(v75, 0, sizeof(v75));
  v52 = 0LL;
  v44 = 0;
  v53 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v22 = PtiCurrent();
  v47 = *v13 - *((_QWORD *)v22 + 65);
  _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 134, 0x4000000u);
  v23 = 2 * (v40 + 1);
  if ( (a7 & 1) != 0 )
  {
    v23 = v40 + 1;
  }
  *(_QWORD *)v58 = v23;
  v24 = AllocCallbackMessage(96, 1u, v23, v76, 0, 0x200uLL);
  v50 = v24;
  if ( !v24 )
  {
    return 0LL;
  }
  PtiCurrent();
  v56 = 0LL;
  v57 = 0LL;
  if ( v24 != v75 && v24 != v76 )
  {
    v39 = PtiCurrent();
    *(_QWORD *)&v56 = *((_QWORD *)v39 + 48);
    *((_QWORD *)v39 + 48) = &v56;
    *((_QWORD *)&v56 + 1) = v24;
    v57 = Win32FreePool;
  }
  *((_QWORD *)v24 + 5) = v47;
  *((_DWORD *)v24 + 12) = a2 - 1;
  v25 = v51;
  if ( a2 != 14 )
  {
    v25 = v42;
  }
  *((_QWORD *)v24 + 7) = v25;
  *((_QWORD *)v24 + 8) = a5;
  *((_QWORD *)v24 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v24, v58[0], (void **)v24 + 10) < 0 )
  {
    goto LABEL_61;
  }
  *((_DWORD *)v24 + 22) = v26;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v65, (__int64)a1);
  v27 = *((_QWORD *)v22 + 66);
  v61 = *(_OWORD *)(v27 + 64);
  v62 = *(_QWORD *)(v27 + 80);
  *(_QWORD *)(*((_QWORD *)v22 + 66) + 72LL) = v47;
  *(_QWORD *)(*((_QWORD *)v22 + 66) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v22 + 66) + 80LL) = *(_QWORD *)(*v13 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v42, v28);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v24 + 2) = 0LL;
  v29 = KeUserModeCallback(35LL, (__int64)v24, *(unsigned int *)v24, (__int64)&v52, (__int64)&v44);
  EtwTraceEndCallback(35LL);
  if ( (_DWORD)v42 )
  {
    if ( (_DWORD)v42 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(v42));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(v42));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v65, v30);
  v31 = *((_QWORD *)v22 + 66);
  *(_OWORD *)(v31 + 64) = v61;
  *(_QWORD *)(v31 + 80) = v62;
  if ( v29 >= 0 && v44 == 24 )
  {
    *(_QWORD *)v46 = 0LL;
    RtlCopyFromUser(v46, v52, 8uLL);
    v32 = v46[0];
    v53 = *(_QWORD *)v46;
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (int)v46[0] > 0 )
    {
      v63 = 0LL;
      v64 = 0LL;
      RtlCopyFromUser(&v63, v52, 0x18uLL);
      v73 = v63;
      v74 = v64;
      v53 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v73, v32, RegionSize, v41);
    }
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 134, 0xFBFFFFFF);
    v33 = v53;
  }
  else
  {
LABEL_61:
    v33 = 0LL;
  }
  if ( v24 != v75 && v24 != v76 )
  {
    v34 = (PVOID *)(v24 + 32);
    if ( *((_QWORD *)v24 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v34, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v56, (__int64)v34);
  }
  return v33;
}
