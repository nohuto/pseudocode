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
  __int64 v10; // rdx
  char v11; // di
  char v12; // si
  void *v13; // r9
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // r13
  __int64 v16; // rdx
  char v17; // di
  char v18; // si
  void *v19; // r9
  __int64 *v20; // rdi
  __int64 v21; // rdx
  char v22; // di
  int v23; // r8d
  __int64 v24; // rdx
  char v25; // di
  char v26; // si
  void *v27; // r9
  __int64 v28; // rdx
  char v29; // di
  char v30; // si
  void *v31; // r9
  __int64 v32; // rdx
  char v33; // di
  char v34; // si
  void *v35; // r9
  __int64 v36; // rdx
  char v37; // di
  char v38; // si
  __int64 UserSessionState; // rax
  char v40; // si
  void *v41; // r9
  __int64 v42; // r8
  __int64 v43; // rdx
  char v44; // di
  char v45; // si
  __int64 v46; // rax
  int HmodTableIndex_OLD; // eax
  __int64 v48; // rdx
  char v49; // di
  char v50; // si
  __int64 v51; // rax
  int v52; // ecx
  char v53; // di
  int v54; // r8d
  int v55; // ecx
  __int64 *v56; // r12
  PRKPROCESS *v57; // rcx
  int v58; // edx
  int v59; // r13d
  _DWORD *v60; // rdx
  __int64 v61; // rcx
  char v62; // si
  __int64 v63; // rax
  __int64 v64; // rbx
  __int64 v66; // rdx
  char v67; // di
  char v68; // r14
  void *v69; // r9
  __int64 v73; // [rsp+B0h] [rbp-E8h]
  _BYTE v74[48]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v75[48]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v76[48]; // [rsp+120h] [rbp-78h] BYREF

  v7 = a4;
  if ( (unsigned int)(a4 + 1) > 0xF )
  {
    UserSetLastError(1426);
    v67 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v68 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v67 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v69 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v66) + 56744);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v67,
        v68,
        v69,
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
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        3u,
        5u,
        0x11u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    return 0LL;
  }
  v14 = PtiCurrent();
  v15 = (__int64)v14;
  if ( a3 )
  {
    v23 = *((_DWORD *)&unk_140377E90 + v7 + 1);
    if ( (v23 & 2) == 0 )
    {
      UserSetLastError(1429);
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24) + 56744);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          v27,
          3u,
          5u,
          0x13u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
          v7);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(a3 + 496) != *((_QWORD *)v14 + 62) )
    {
      UserSetLastError(5);
      v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v28) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          v31,
          3u,
          5u,
          0x14u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      return 0LL;
    }
    v20 = (__int64 *)((char *)v14 + 496);
    if ( *((_QWORD *)v14 + 58) != *(_QWORD *)(a3 + 464) )
    {
      if ( !a1 && (v23 & 0x20) == 0 )
      {
        UserSetLastError(5);
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v35 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v32) + 56744);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            v35,
            3u,
            5u,
            0x15u,
            (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
        }
        return 0LL;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 536), 0, 0) & 0xC) != 0
        && (*((_DWORD *)&unk_140377E90 + v7 + 1) & 0x10) == 0 )
      {
        UserSetLastError(1458);
        v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v36);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v37,
            v38,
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
    if ( !a1 && (*((_DWORD *)&unk_140377E90 + v7 + 1) & 0x20) == 0 )
    {
      UserSetLastError(1428);
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v16) + 56744);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v19,
          3u,
          5u,
          0x12u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      return 0LL;
    }
    v20 = (__int64 *)((char *)v14 + 496);
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v14 + 236), 8u) )
  {
    UserSetLastError(5);
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v21) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v40,
        v41,
        3u,
        5u,
        0x17u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v74);
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v75);
  LOBYTE(v42) = 5;
  v73 = HMAllocObject(v15, *v20, v42, 104LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v75);
  if ( !v73 )
  {
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v43);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 56744),
        2u,
        5u,
        0x18u,
        (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
    }
LABEL_80:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v74);
    return 0LL;
  }
  *(_DWORD *)(v73 + 68) = -1;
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
    *(_DWORD *)(v73 + 68) = HmodTableIndex_OLD;
    if ( HmodTableIndex_OLD == -1 )
    {
      UserSetLastError(126);
      v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v50 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v49 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v51 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v48);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v49,
          v50,
          *(void **)(v51 + 56744),
          3u,
          5u,
          0x19u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v76);
      HMFreeObject(v73);
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v76);
      goto LABEL_80;
    }
    if ( !(unsigned int)Feature_2659080504__private_IsEnabledDeviceUsageNoInline() )
    {
      v52 = *(_DWORD *)(v73 + 68);
      if ( v52 >= 0 )
      {
        AddHmodDependency_OLD(v52);
      }
    }
  }
  v53 = 1;
  v54 = 1 << (v7 + 1);
  v55 = v7;
  if ( a3 )
  {
    v56 = (__int64 *)(a3 + 976 + 8 * v7);
    *(_DWORD *)(a3 + 728) |= v54;
    if ( *(_QWORD *)(a3 + 528) )
    {
      v57 = *(PRKPROCESS **)(a3 + 464);
      if ( v57 == *(PRKPROCESS **)(v15 + 464) )
      {
        v58 = 0;
      }
      else
      {
        KeAttachProcess(*v57);
        v58 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 528) + 56LL) = *(_DWORD *)(a3 + 728);
      v59 = a4;
      if ( v58 )
      {
        KeDetachProcess();
      }
    }
    else
    {
      v59 = v55;
    }
    v60 = (_DWORD *)(v73 + 64);
  }
  else
  {
    v56 = (__int64 *)(*(_QWORD *)(v15 + 512) + 8 * (v7 + 6));
    v60 = (_DWORD *)(v73 + 64);
    *(_DWORD *)(v73 + 64) |= 1u;
    *(_DWORD *)(**(_QWORD **)(v15 + 512) + 16LL) |= v54;
    a3 = 0LL;
    v59 = a4;
  }
  *(_QWORD *)(v73 + 72) = a3;
  *v60 |= a6 & 0x42;
  *(_DWORD *)(v73 + 48) = v59;
  *(_QWORD *)(v73 + 56) = a5 - a1;
  v61 = *v56;
  *(_QWORD *)(v73 + 40) = *v56;
  if ( a7 )
  {
    *a7 = v61 == 0;
  }
  *v56 = v73;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v53 = 0;
  }
  v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v63 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a7);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v53,
      v62,
      *(void **)(v63 + 56744),
      4u,
      5u,
      0x1Au,
      (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids,
      a1,
      v59,
      a6);
  }
  v64 = *(_QWORD *)v73;
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v74);
  return v64;
}
