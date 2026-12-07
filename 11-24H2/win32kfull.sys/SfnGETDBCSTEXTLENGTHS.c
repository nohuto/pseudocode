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
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  int v9; // r13d
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagTHREADINFO *v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned int v28; // edx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int8 *v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // r10d
  __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // r14d
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned int v43; // esi
  __int64 v44; // rsi
  PVOID *v45; // rdx
  int v46; // ecx
  bool v47; // zf
  __int64 v48; // rax
  struct tagTHREADINFO *v50; // rax
  __int64 v51; // [rsp+30h] [rbp-438h]
  int v52; // [rsp+38h] [rbp-430h]
  __int64 v53; // [rsp+40h] [rbp-428h] BYREF
  int v54; // [rsp+48h] [rbp-420h] BYREF
  int v55; // [rsp+4Ch] [rbp-41Ch] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-418h] BYREF
  unsigned int v57[2]; // [rsp+58h] [rbp-410h] BYREF
  __int64 v58; // [rsp+60h] [rbp-408h]
  int v59; // [rsp+68h] [rbp-400h] BYREF
  unsigned int v60; // [rsp+6Ch] [rbp-3FCh]
  unsigned __int8 *v61; // [rsp+70h] [rbp-3F8h]
  unsigned int v62; // [rsp+78h] [rbp-3F0h]
  volatile void *v63; // [rsp+A0h] [rbp-3C8h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-3C0h]
  volatile void *Source; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 Destination; // [rsp+B8h] [rbp-3B0h] BYREF
  __int128 v67; // [rsp+C0h] [rbp-3A8h] BYREF
  void (*v68)(void *); // [rsp+D0h] [rbp-398h]
  unsigned int v69[2]; // [rsp+E8h] [rbp-380h]
  __int128 v70; // [rsp+F0h] [rbp-378h]
  __int64 v71; // [rsp+100h] [rbp-368h]
  __int128 v72; // [rsp+108h] [rbp-360h]
  __int64 v73; // [rsp+118h] [rbp-350h]
  __int128 v74; // [rsp+120h] [rbp-348h] BYREF
  __int64 v75; // [rsp+130h] [rbp-338h]
  ULONG_PTR v76[2]; // [rsp+138h] [rbp-330h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+148h] [rbp-320h] BYREF
  __int64 v78; // [rsp+158h] [rbp-310h] BYREF
  int v79; // [rsp+160h] [rbp-308h]
  int v80; // [rsp+164h] [rbp-304h]
  __int64 v81; // [rsp+168h] [rbp-300h]
  __int64 v82; // [rsp+170h] [rbp-2F8h]
  __int64 v83; // [rsp+178h] [rbp-2F0h]
  __int128 v84; // [rsp+1B8h] [rbp-2B0h] BYREF
  __int64 v85; // [rsp+1C8h] [rbp-2A0h]
  unsigned __int8 v86[96]; // [rsp+1D0h] [rbp-298h] BYREF
  unsigned __int8 v87[512]; // [rsp+230h] [rbp-238h] BYREF

  v58 = a4;
  v53 = a3;
  v9 = a2;
  LODWORD(RegionSize) = a4 != 0;
  v52 = a7 & 1;
  Source = 0LL;
  v54 = 0;
  v70 = 0LL;
  v71 = 0LL;
  v11 = PtiCurrent((_DWORD)a4 != 0, a2);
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
  *(_QWORD *)v57 = *(_QWORD *)(*v13 + 120);
  v80 = 0;
  v78 = v14;
  v79 = v9;
  v81 = a3;
  v82 = a5;
  v83 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v12 + 66);
  v70 = *(_OWORD *)(v15 + 64);
  v71 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v14;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = *(_QWORD *)(*v13 + 224);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v59, v16);
  EtwTraceBeginCallback(6LL);
  v17 = KeUserModeCallback(6LL, (__int64)&v78, 40LL, (__int64)&Source, (__int64)&v54);
  EtwTraceEndCallback(6LL);
  if ( v59 )
  {
    if ( v59 == 1 )
    {
      EnterSharedCrit(0LL, v60);
    }
    else
    {
      EnterCrit(0LL, v60);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v19 + 64) = v70;
  *(_QWORD *)(v19 + 80) = v71;
  if ( v17 < 0 || v54 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v20 = Destination;
  v51 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 || (int)Destination <= 0 || (_DWORD)RegionSize == v52 )
  {
    return v51;
  }
  if ( *(_QWORD *)(*v13 + 120) != *(_QWORD *)v57 )
  {
    return 2 * Destination;
  }
  v22 = 0LL;
  if ( v9 == 14 )
  {
    goto LABEL_20;
  }
  LOBYTE(v20) = 1;
  if ( !HMValidateHandleNoSecure(*a1, v20) )
  {
    return 0LL;
  }
  v46 = *(_DWORD *)(*v13 + 28);
  if ( v9 == 394 )
  {
    v47 = (v46 & 0x40) == 0;
    goto LABEL_49;
  }
  if ( v9 != 329 )
  {
    return 0LL;
  }
  v47 = (*(_DWORD *)(*v13 + 28) & 0x200) == 0;
LABEL_49:
  if ( !v47 || (v47 = (v46 & 0x30) == 0, v22 = 1LL, v47) )
  {
    v22 = 0LL;
  }
  v48 = v51;
  if ( (_DWORD)v22 )
  {
    v48 = 8LL;
  }
  v51 = v48;
LABEL_20:
  if ( (_DWORD)v22 )
  {
    return v51;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent(v22, v20) + 134, 0, 0) & 0x4000000) != 0 )
  {
    if ( (_DWORD)v58 )
    {
      return 2 * v51;
    }
    return v51;
  }
  v62 = v51 + 1;
  memset_0(v86, 0, sizeof(v86));
  v63 = 0LL;
  v55 = 0;
  v64 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  v25 = PtiCurrent(v24, v23);
  v58 = *v13 - *((_QWORD *)v25 + 65);
  _InterlockedOr((volatile signed __int32 *)PtiCurrent(v27, v26) + 134, 0x4000000u);
  v28 = 2 * (v51 + 1);
  if ( (a7 & 1) != 0 )
  {
    v28 = v51 + 1;
  }
  *(_QWORD *)v69 = v28;
  v31 = AllocCallbackMessage(96, 1u, v28, v87, 0, 0x200uLL);
  v61 = v31;
  if ( !v31 )
  {
    return 0LL;
  }
  PtiCurrent(v30, v29);
  v67 = 0LL;
  v68 = 0LL;
  if ( v31 != v86 && v31 != v87 )
  {
    v50 = PtiCurrent(v33, v32);
    *(_QWORD *)&v67 = *((_QWORD *)v50 + 48);
    *((_QWORD *)v50 + 48) = &v67;
    *((_QWORD *)&v67 + 1) = v31;
    v68 = Win32FreePool;
  }
  *((_QWORD *)v31 + 5) = v58;
  *((_DWORD *)v31 + 12) = v9 - 1;
  v34 = v62;
  if ( v9 != 14 )
  {
    v34 = v53;
  }
  *((_QWORD *)v31 + 7) = v34;
  *((_QWORD *)v31 + 8) = a5;
  *((_QWORD *)v31 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v31, v69[0], (void **)v31 + 10) < 0 )
  {
    goto LABEL_61;
  }
  *((_DWORD *)v31 + 22) = v35;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v76, (__int64)a1);
  v36 = *((_QWORD *)v25 + 66);
  v72 = *(_OWORD *)(v36 + 64);
  v73 = *(_QWORD *)(v36 + 80);
  *(_QWORD *)(*((_QWORD *)v25 + 66) + 72LL) = v58;
  *(_QWORD *)(*((_QWORD *)v25 + 66) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v25 + 66) + 80LL) = *(_QWORD *)(*v13 + 224);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v53, v37);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v31 + 2) = 0LL;
  v38 = KeUserModeCallback(35LL, (__int64)v31, *(unsigned int *)v31, (__int64)&v63, (__int64)&v55);
  EtwTraceEndCallback(35LL);
  if ( (_DWORD)v53 )
  {
    if ( (_DWORD)v53 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(v53));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(v53));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v76, v39);
  v40 = *((_QWORD *)v25 + 66);
  *(_OWORD *)(v40 + 64) = v72;
  *(_QWORD *)(v40 + 80) = v73;
  if ( v38 >= 0 && v55 == 24 )
  {
    *(_QWORD *)v57 = 0LL;
    RtlCopyFromUser(v57, v63, 8uLL);
    v43 = v57[0];
    v64 = *(_QWORD *)v57;
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (int)v57[0] > 0 )
    {
      v74 = 0LL;
      v75 = 0LL;
      RtlCopyFromUser(&v74, v63, 0x18uLL);
      v84 = v74;
      v85 = v75;
      v64 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v84, v43, RegionSize, v52);
    }
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent(v42, v41) + 134, 0xFBFFFFFF);
    v44 = v64;
  }
  else
  {
LABEL_61:
    v44 = 0LL;
  }
  if ( v31 != v86 && v31 != v87 )
  {
    v45 = (PVOID *)(v31 + 32);
    if ( *((_QWORD *)v31 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v45, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v67, (__int64)v45);
  }
  return v44;
}
