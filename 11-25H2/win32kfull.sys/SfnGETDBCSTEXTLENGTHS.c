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
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rax
  int v20; // ecx
  struct tagTHREADINFO *v21; // rsi
  unsigned int v22; // edx
  unsigned __int8 *v23; // rdi
  __int64 v24; // rax
  int v25; // r10d
  __int64 v26; // rax
  int v27; // r14d
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned int v30; // esi
  __int64 v31; // rsi
  PVOID *v32; // rdx
  int v33; // ecx
  bool v34; // zf
  __int64 v35; // rax
  struct tagTHREADINFO *v37; // rax
  __int64 v38; // [rsp+30h] [rbp-438h]
  int v39; // [rsp+38h] [rbp-430h]
  __int64 v40; // [rsp+40h] [rbp-428h] BYREF
  int v41; // [rsp+48h] [rbp-420h] BYREF
  int v42; // [rsp+4Ch] [rbp-41Ch] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-418h] BYREF
  unsigned int v44[2]; // [rsp+58h] [rbp-410h] BYREF
  __int64 v45; // [rsp+60h] [rbp-408h]
  int v46; // [rsp+68h] [rbp-400h] BYREF
  unsigned int v47; // [rsp+6Ch] [rbp-3FCh]
  unsigned __int8 *v48; // [rsp+70h] [rbp-3F8h]
  unsigned int v49; // [rsp+78h] [rbp-3F0h]
  volatile void *v50; // [rsp+A0h] [rbp-3C8h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-3C0h]
  volatile void *Source; // [rsp+B0h] [rbp-3B8h] BYREF
  __int64 Destination; // [rsp+B8h] [rbp-3B0h] BYREF
  __int128 v54; // [rsp+C0h] [rbp-3A8h] BYREF
  void (*v55)(void *); // [rsp+D0h] [rbp-398h]
  unsigned int v56[2]; // [rsp+E8h] [rbp-380h]
  __int128 v57; // [rsp+F0h] [rbp-378h]
  __int64 v58; // [rsp+100h] [rbp-368h]
  __int128 v59; // [rsp+108h] [rbp-360h]
  __int64 v60; // [rsp+118h] [rbp-350h]
  __int128 v61; // [rsp+120h] [rbp-348h] BYREF
  __int64 v62; // [rsp+130h] [rbp-338h]
  ULONG_PTR v63[2]; // [rsp+138h] [rbp-330h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+148h] [rbp-320h] BYREF
  __int64 v65; // [rsp+158h] [rbp-310h] BYREF
  int v66; // [rsp+160h] [rbp-308h]
  int v67; // [rsp+164h] [rbp-304h]
  __int64 v68; // [rsp+168h] [rbp-300h]
  __int64 v69; // [rsp+170h] [rbp-2F8h]
  __int64 v70; // [rsp+178h] [rbp-2F0h]
  __int128 v71; // [rsp+1B8h] [rbp-2B0h] BYREF
  __int64 v72; // [rsp+1C8h] [rbp-2A0h]
  unsigned __int8 v73[96]; // [rsp+1D0h] [rbp-298h] BYREF
  unsigned __int8 v74[512]; // [rsp+230h] [rbp-238h] BYREF

  v45 = a4;
  v40 = a3;
  LODWORD(RegionSize) = a4 != 0;
  v39 = a7 & 1;
  Source = 0LL;
  v41 = 0;
  v57 = 0LL;
  v58 = 0LL;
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
  *(_QWORD *)v44 = *(_QWORD *)(*v13 + 120LL);
  v67 = 0;
  v65 = v14;
  v66 = a2;
  v68 = a3;
  v69 = a5;
  v70 = a6;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v12 + 66);
  v57 = *(_OWORD *)(v15 + 64);
  v58 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 72LL) = v14;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v12 + 66) + 80LL) = *(_QWORD *)(*v13 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v46);
  EtwTraceBeginCallback(6LL);
  v16 = KeUserModeCallback(6LL, (__int64)&v65, 40LL, (__int64)&Source, (__int64)&v41);
  EtwTraceEndCallback(6LL);
  if ( v46 )
  {
    if ( v46 == 1 )
    {
      EnterSharedCrit(0LL, v47);
    }
    else
    {
      EnterCrit(0LL, v47);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  v18 = *((_QWORD *)v12 + 66);
  *(_OWORD *)(v18 + 64) = v57;
  *(_QWORD *)(v18 + 80) = v58;
  if ( v16 < 0 || v41 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v38 = Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 || (int)Destination <= 0 || (_DWORD)RegionSize == v39 )
  {
    return v38;
  }
  if ( *(_QWORD *)(*v13 + 120LL) != *(_QWORD *)v44 )
  {
    return 2 * Destination;
  }
  v20 = 0;
  if ( a2 == 14 )
  {
    goto LABEL_20;
  }
  if ( !HMValidateHandleNoSecure(*a1, 1) )
  {
    return 0LL;
  }
  v33 = *(_DWORD *)(*v13 + 28LL);
  if ( a2 == 394 )
  {
    v34 = (v33 & 0x40) == 0;
    goto LABEL_49;
  }
  if ( a2 != 329 )
  {
    return 0LL;
  }
  v34 = (*(_DWORD *)(*v13 + 28LL) & 0x200) == 0;
LABEL_49:
  if ( !v34 || (v34 = (v33 & 0x30) == 0, v20 = 1, v34) )
  {
    v20 = 0;
  }
  v35 = v38;
  if ( v20 )
  {
    v35 = 8LL;
  }
  v38 = v35;
LABEL_20:
  if ( v20 )
  {
    return v38;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 0x4000000) != 0 )
  {
    if ( (_DWORD)v45 )
    {
      return 2 * v38;
    }
    return v38;
  }
  v49 = v38 + 1;
  memset_0(v73, 0, sizeof(v73));
  v50 = 0LL;
  v42 = 0;
  v51 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v21 = PtiCurrent();
  v45 = *v13 - *((_QWORD *)v21 + 65);
  _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 134, 0x4000000u);
  v22 = 2 * (v38 + 1);
  if ( (a7 & 1) != 0 )
  {
    v22 = v38 + 1;
  }
  *(_QWORD *)v56 = v22;
  v23 = AllocCallbackMessage(96, 1u, v22, v74, 0, 0x200uLL);
  v48 = v23;
  if ( !v23 )
  {
    return 0LL;
  }
  PtiCurrent();
  v54 = 0LL;
  v55 = 0LL;
  if ( v23 != v73 && v23 != v74 )
  {
    v37 = PtiCurrent();
    *(_QWORD *)&v54 = *((_QWORD *)v37 + 48);
    *((_QWORD *)v37 + 48) = &v54;
    *((_QWORD *)&v54 + 1) = v23;
    v55 = Win32FreePool;
  }
  *((_QWORD *)v23 + 5) = v45;
  *((_DWORD *)v23 + 12) = a2 - 1;
  v24 = v49;
  if ( a2 != 14 )
  {
    v24 = v40;
  }
  *((_QWORD *)v23 + 7) = v24;
  *((_QWORD *)v23 + 8) = a5;
  *((_QWORD *)v23 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v23, v56[0], (void **)v23 + 10) < 0 )
  {
    goto LABEL_61;
  }
  *((_DWORD *)v23 + 22) = v25;
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(v63, (__int64)a1);
  v26 = *((_QWORD *)v21 + 66);
  v59 = *(_OWORD *)(v26 + 64);
  v60 = *(_QWORD *)(v26 + 80);
  *(_QWORD *)(*((_QWORD *)v21 + 66) + 72LL) = v45;
  *(_QWORD *)(*((_QWORD *)v21 + 66) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v21 + 66) + 80LL) = *(_QWORD *)(*v13 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&v40);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v23 + 2) = 0LL;
  v27 = KeUserModeCallback(35LL, (__int64)v23, *(unsigned int *)v23, (__int64)&v50, (__int64)&v42);
  EtwTraceEndCallback(35LL);
  if ( (_DWORD)v40 )
  {
    if ( (_DWORD)v40 == 1 )
    {
      EnterSharedCrit(0LL, HIDWORD(v40));
    }
    else
    {
      EnterCrit(0LL, HIDWORD(v40));
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v63, v28);
  v29 = *((_QWORD *)v21 + 66);
  *(_OWORD *)(v29 + 64) = v59;
  *(_QWORD *)(v29 + 80) = v60;
  if ( v27 >= 0 && v42 == 24 )
  {
    *(_QWORD *)v44 = 0LL;
    RtlCopyFromUser(v44, v50, 8uLL);
    v30 = v44[0];
    v51 = *(_QWORD *)v44;
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (int)v44[0] > 0 )
    {
      v61 = 0LL;
      v62 = 0LL;
      RtlCopyFromUser(&v61, v50, 0x18uLL);
      v71 = v61;
      v72 = v62;
      v51 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)&v71, v30, RegionSize, v39);
    }
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 134, 0xFBFFFFFF);
    v31 = v51;
  }
  else
  {
LABEL_61:
    v31 = 0LL;
  }
  if ( v23 != v73 && v23 != v74 )
  {
    v32 = (PVOID *)(v23 + 32);
    if ( *((_QWORD *)v23 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v54, (__int64)v32);
  }
  return v31;
}
