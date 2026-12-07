/*
 * XREFs of ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 * Callers:
 *     NtUserSetWindowsHookAW
 *     NtUserSetWindowsHookEx
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     AddHmodDependency_OLD
 *     Feature_2659080504__private_IsEnabledDeviceUsageNoInline
 *     GetHmodTableIndex_OLD
 *     ReferenceHmodTableIndex
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall zzzSetWindowsHookEx(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, _DWORD *a7)
{
  __int64 v7; // r12
  char v10; // di
  char v11; // si
  void *v12; // r9
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // r13
  char v15; // di
  char v16; // si
  void *v17; // r9
  __int64 *v18; // rdi
  char v19; // di
  int v20; // r8d
  char v21; // di
  char v22; // si
  void *v23; // r9
  char v24; // di
  char v25; // si
  void *v26; // r9
  char v27; // di
  char v28; // si
  void *v29; // r9
  char v30; // di
  char v31; // si
  __int64 UserSessionState; // rax
  char v33; // si
  void *v34; // r9
  __int64 v35; // r8
  char v36; // di
  char v37; // si
  __int64 v38; // rax
  int HmodTableIndex_OLD; // eax
  char v40; // di
  char v41; // si
  __int64 v42; // rax
  int v43; // ecx
  char v44; // di
  int v45; // r8d
  int v46; // ecx
  __int64 *v47; // r12
  PRKPROCESS *v48; // rcx
  int v49; // edx
  int v50; // r13d
  _DWORD *v51; // rdx
  __int64 v52; // rcx
  char v53; // si
  __int64 v54; // rax
  __int64 v55; // rbx
  char v57; // di
  char v58; // r14
  void *v59; // r9
  __int64 v63; // [rsp+B0h] [rbp-E8h]
  _BYTE v64[48]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v65[48]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v66[48]; // [rsp+120h] [rbp-78h] BYREF

  v7 = a4;
  if ( (unsigned int)(a4 + 1) > 0xF )
  {
    UserSetLastError(1426);
    v57 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v58 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v59 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        v59,
        3u,
        5u,
        0x10u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
        v7);
    }
    return 0LL;
  }
  if ( !a5 )
  {
    UserSetLastError(1427);
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        3u,
        5u,
        0x11u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    return 0LL;
  }
  v13 = PtiCurrent(a1, a2);
  v14 = (__int64)v13;
  if ( a3 )
  {
    v20 = *((_DWORD *)&unk_140376D80 + v7 + 1);
    if ( (v20 & 2) == 0 )
    {
      UserSetLastError(1429);
      v21 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v21 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v23 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          v23,
          3u,
          5u,
          0x13u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
          v7);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(a3 + 496) != *((_QWORD *)v13 + 62) )
    {
      UserSetLastError(5);
      v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v24 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          v26,
          3u,
          5u,
          0x14u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      return 0LL;
    }
    v18 = (__int64 *)((char *)v13 + 496);
    if ( *((_QWORD *)v13 + 58) != *(_QWORD *)(a3 + 464) )
    {
      if ( !a1 && (v20 & 0x20) == 0 )
      {
        UserSetLastError(5);
        v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v29 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v28,
            v29,
            3u,
            5u,
            0x15u,
            (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
        }
        return 0LL;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 536), 0, 0) & 0xC) != 0
        && (*((_DWORD *)&unk_140376D80 + v7 + 1) & 0x10) == 0 )
      {
        UserSetLastError(1458);
        v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v31 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v30,
            v31,
            *(void **)(UserSessionState + 56744),
            3u,
            5u,
            0x16u,
            (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
            v7);
        }
        return 0LL;
      }
    }
  }
  else
  {
    if ( !a1 && (*((_DWORD *)&unk_140376D80 + v7 + 1) & 0x20) == 0 )
    {
      UserSetLastError(1428);
      v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v15 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v17 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          v17,
          3u,
          5u,
          0x12u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      return 0LL;
    }
    v18 = (__int64 *)((char *)v13 + 496);
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v13 + 236), 8u) )
  {
    UserSetLastError(5);
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v33,
        v34,
        3u,
        5u,
        0x17u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v64);
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v65);
  LOBYTE(v35) = 5;
  v63 = HMAllocObject(v14, *v18, v35, 104LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v65);
  if ( !v63 )
  {
    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v37 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v36 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 56744),
        2u,
        5u,
        0x18u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
LABEL_80:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v64);
    return 0LL;
  }
  *(_DWORD *)(v63 + 68) = -1;
  if ( a1 )
  {
    if ( (unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      HmodTableIndex_OLD = ReferenceHmodTableIndex(a2);
    }
    else
    {
      HmodTableIndex_OLD = GetHmodTableIndex_OLD(a2);
    }
    *(_DWORD *)(v63 + 68) = HmodTableIndex_OLD;
    if ( HmodTableIndex_OLD == -1 )
    {
      UserSetLastError(126);
      v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v41 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v40 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v42 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v40,
          v41,
          *(void **)(v42 + 56744),
          3u,
          5u,
          0x19u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v66);
      HMFreeObject(v63);
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v66);
      goto LABEL_80;
    }
    if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      v43 = *(_DWORD *)(v63 + 68);
      if ( v43 >= 0 )
      {
        AddHmodDependency_OLD(v43);
      }
    }
  }
  v44 = 1;
  v45 = 1 << (v7 + 1);
  v46 = v7;
  if ( a3 )
  {
    v47 = (__int64 *)(a3 + 976 + 8 * v7);
    *(_DWORD *)(a3 + 728) |= v45;
    if ( *(_QWORD *)(a3 + 528) )
    {
      v48 = *(PRKPROCESS **)(a3 + 464);
      if ( v48 == *(PRKPROCESS **)(v14 + 464) )
      {
        v49 = 0;
      }
      else
      {
        KeAttachProcess(*v48);
        v49 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 528) + 56LL) = *(_DWORD *)(a3 + 728);
      v50 = a4;
      if ( v49 )
      {
        KeDetachProcess();
      }
    }
    else
    {
      v50 = v46;
    }
    v51 = (_DWORD *)(v63 + 64);
  }
  else
  {
    v47 = (__int64 *)(*(_QWORD *)(v14 + 512) + 8 * (v7 + 6));
    v51 = (_DWORD *)(v63 + 64);
    *(_DWORD *)(v63 + 64) |= 1u;
    *(_DWORD *)(**(_QWORD **)(v14 + 512) + 16LL) |= v45;
    a3 = 0LL;
    v50 = a4;
  }
  *(_QWORD *)(v63 + 72) = a3;
  *v51 |= a6 & 0x42;
  *(_DWORD *)(v63 + 48) = v50;
  *(_QWORD *)(v63 + 56) = a5 - a1;
  v52 = *v47;
  *(_QWORD *)(v63 + 40) = *v47;
  if ( a7 )
  {
    *a7 = v52 == 0;
  }
  *v47 = v63;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v44 = 0;
  }
  v53 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v54 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v44,
      v53,
      *(void **)(v54 + 56744),
      4u,
      5u,
      0x1Au,
      (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
      a1,
      v50,
      a6);
  }
  v55 = *(_QWORD *)v63;
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v64);
  return v55;
}
