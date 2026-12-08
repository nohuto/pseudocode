/*
 * XREFs of ACPIBuildProcessThermalZoneCheckType
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteMustSucceed
 *     ACPIBuildDelayedDependencyRequest
 *     ACPIGet
 *     ACPIVerifyAndCopyFirmwareDependencies
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIReferenceHandleEx
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessThermalZoneCheckType(__int64 a1)
{
  __int64 v1; // rdi
  const char *v2; // r14
  __int64 v4; // rax
  int v5; // eax
  int v6; // r15d
  __int64 v7; // rcx
  const char *v8; // rdx
  const char *v9; // rax
  unsigned int v10; // ebx
  char **v11; // r12
  __int64 *v12; // rbx
  volatile signed __int32 *v13; // r15
  char *Pool2; // rax
  const char *v15; // rcx
  __int64 v16; // rax
  const char *v17; // rdx
  _DWORD *v18; // rax
  __int64 v19; // rax
  const char *v20; // rdx
  const char *v21; // rcx
  __int64 *v22; // rax
  volatile signed __int32 *v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // rcx
  const char *v26; // rax

  v1 = *(_QWORD *)(a1 + 40);
  v2 = byte_140073290;
  v4 = *(_QWORD *)(v1 + 1008);
  if ( (v4 & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v1 + 648) || (v4 & 0x40) != 0 )
    {
      goto LABEL_13;
    }
LABEL_12:
    *(_DWORD *)(a1 + 20) |= 0x20u;
    goto LABEL_13;
  }
  v5 = ACPIVerifyAndCopyFirmwareDependencies(*(__int64 **)(v1 + 760), a1 + 80, (_QWORD *)(v1 + 648));
  dword_14008BD48 = 0;
  pszDest[0] = 0;
  v6 = v5;
  FreeDataBuffs(a1 + 80, 1uLL);
  if ( v6 >= 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v1 + 1008), 0x20uLL);
    goto LABEL_12;
  }
  v7 = *(_QWORD *)(v1 + 8);
  v8 = byte_140073290;
  if ( (v7 & 0x200000000000LL) != 0 )
  {
    v9 = *(const char **)(v1 + 608);
    if ( (v7 & 0x400000000000LL) != 0 )
    {
      v8 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v9 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0x4Cu,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v6,
      v1,
      v9,
      v8);
  }
LABEL_13:
  if ( (*(_DWORD *)(a1 + 20) & 0x20) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x200000000000uLL);
    return (unsigned int)ACPIBuildDelayedDependencyRequest(a1, (__int64)&AcpiBuildThermalZoneList);
  }
  v11 = (char **)(v1 + 608);
  v12 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1145653343);
  if ( v12 )
  {
    v22 = AMLIGetNamedChild(*(__int64 **)(v1 + 760), 1145656671);
    v23 = *(volatile signed __int32 **)(a1 + 56);
    v13 = (volatile signed __int32 *)v22;
    if ( v22 )
    {
      *(_DWORD *)(a1 + 32) = 6;
      if ( v23 )
      {
        AMLIDereferenceHandleEx(v23);
      }
      *(_QWORD *)(a1 + 56) = v13;
      AMLIReferenceHandleEx((__int64)v13);
      v24 = ACPIGet(
              (__int64 *)v1,
              1145656671,
              671613062,
              0LL,
              0,
              (__int64)ACPIBuildCompleteMustSucceed,
              a1,
              v1 + 616,
              0LL);
    }
    else
    {
      *(_DWORD *)(a1 + 32) = 7;
      if ( v23 )
      {
        AMLIDereferenceHandleEx(v23);
      }
      *(_QWORD *)(a1 + 56) = v12;
      AMLIReferenceHandleEx((__int64)v12);
      v13 = (volatile signed __int32 *)v12;
      v24 = ACPIGet(
              (__int64 *)v1,
              1145653343,
              671612966,
              0LL,
              0,
              (__int64)ACPIBuildCompleteMustSucceed,
              a1,
              v1 + 608,
              0LL);
    }
    v10 = v24;
    goto LABEL_40;
  }
  v13 = 0LL;
  _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x20000uLL);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x11uLL, 'SpcA');
  *v11 = Pool2;
  v15 = Pool2;
  if ( Pool2 )
  {
    strcpy(Pool2, "ACPI\\ThermalZone");
    v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 5uLL, 'SpcA');
    *(_QWORD *)(v1 + 616) = v18;
    if ( v18 )
    {
      *v18 = *(_DWORD *)(**(_QWORD **)(v1 + 760) + 40LL);
      *(_BYTE *)(*(_QWORD *)(v1 + 616) + 4LL) = 0;
      _InterlockedOr64((volatile signed __int64 *)(v1 + 8), 0x1E00000000000uLL);
      *(_DWORD *)(a1 + 32) = 0;
      v10 = 0;
      goto LABEL_40;
    }
    v19 = *(_QWORD *)(v1 + 8);
    v20 = byte_140073290;
    if ( (v19 & 0x200000000000LL) != 0 )
    {
      v21 = *v11;
      if ( (v19 & 0x400000000000LL) != 0 )
      {
        v20 = 0LL;
      }
    }
    else
    {
      v21 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x4Eu,
        (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        5,
        v1,
        v21,
        v20);
    }
  }
  else
  {
    v16 = *(_QWORD *)(v1 + 8);
    v17 = byte_140073290;
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v17 = *(const char **)(v1 + 616);
      }
    }
    else
    {
      v15 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0x4Du,
        (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
        17,
        v1,
        v15,
        v17);
    }
  }
  v10 = -1073741670;
LABEL_40:
  v25 = *(_QWORD *)(v1 + 8);
  if ( (v25 & 0x200000000000LL) != 0 )
  {
    v26 = *v11;
    if ( (v25 & 0x400000000000LL) != 0 )
    {
      v2 = *(const char **)(v1 + 616);
    }
  }
  else
  {
    v26 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x4Fu,
      (GUID *)&WPP_5bab3af2503233a3d44df37daf259dd7_Traceguids,
      v10,
      v1,
      v26,
      v2);
  }
  if ( v10 == 259 )
  {
    v10 = 0;
  }
  else
  {
    ACPIBuildCompleteMustSucceed((ULONG_PTR)v13, v10, 0LL, a1);
  }
  if ( v13 )
  {
    AMLIDereferenceHandleEx(v13);
  }
  return v10;
}
