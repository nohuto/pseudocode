/*
 * XREFs of DxgkGetVirtualRefreshRateInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall DxgkGetVirtualRefreshRateInfo(struct _LUID a1, unsigned int a2, _DWORD *a3)
{
  __int64 v4; // r15
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v7; // rdi
  __int64 v8; // rax
  int v10; // eax
  __int64 v11; // r14
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r13
  __int64 v18; // r14
  _DWORD **v19; // r13
  __int64 v20; // r13
  __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 *v23; // rcx
  __int64 HighPart; // rdi
  unsigned int v25; // esi
  __int64 v26; // [rsp+20h] [rbp-60h]
  __int64 v27; // [rsp+28h] [rbp-58h]
  DXGADAPTER *v28; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  DXGADAPTER *v31; // [rsp+68h] [rbp-18h]
  char v32; // [rsp+70h] [rbp-10h]
  struct _LUID v33; // [rsp+B0h] [rbp+30h] BYREF

  v33 = a1;
  v4 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v28 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, &v29);
  v7 = v28;
  if ( !v28 )
  {
    WdLogSingleEntry2(3LL, a1.LowPart, v33.HighPart);
    WdLogGlobalForLineNumber = 5729;
    HighPart = v33.HighPart;
    v25 = -1073741811;
    WdLogSingleEntry3(2LL, v33.HighPart, a1.LowPart, -1073741811LL);
    WdLogGlobalForLineNumber = 8001;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetVirtualRefreshRateInfo function, returning 0x%I64x.",
      HighPart,
      a1.LowPart,
      -1073741811LL,
      0LL,
      0LL);
    DXGADAPTER_REFERENCE::Assign(&v28, 0LL);
    return v25;
  }
  v8 = *((_QWORD *)v28 + 396);
  if ( !v8 )
  {
    v25 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v28, -1073741811LL);
    WdLogGlobalForLineNumber = 8010;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x is not a display adapter in DxgkGetVirtualRefreshRateInfo function, returning 0x%I64x.",
      (__int64)v28,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_5:
    DXGADAPTER::ReleaseReference(v7);
    return v25;
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(v8 + 96) )
  {
    v25 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v28, v4, -1073741811LL);
    WdLogGlobalForLineNumber = 8023;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x does not have caller specified VidPn source Id 0x%I64x in DxgkGetVirtualRefreshRateInfo function, "
       "returning 0x%I64x.",
      (__int64)v28,
      v4,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_5;
  }
  v10 = DxgkAcquireSessionModeChangeLock(0);
  v11 = v10;
  v12 = 1;
  LOBYTE(v33.LowPart) = v10 >= 0;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 8036;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v33);
    DXGADAPTER_REFERENCE::Assign(&v28, 0LL);
    return (unsigned int)v11;
  }
  v31 = v28;
  v32 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)&v30);
  if ( *((_DWORD *)v28 + 50) != 1 )
  {
    v7 = v28;
    v25 = -1073741130;
    WdLogSingleEntry2(3LL, (__int64)v28, -1073741130LL);
    WdLogGlobalForLineNumber = 8049;
    goto LABEL_26;
  }
  _mm_lfence();
  v7 = v28;
  v17 = *((_QWORD *)v28 + 396);
  if ( (unsigned int)v4 >= *(_DWORD *)(v17 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 74;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      74LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = 4024 * v4;
  v19 = *(_DWORD ***)(*(_QWORD *)(v17 + 128) + 4024 * v4 + 48);
  if ( !v19 || **v19 != (unsigned int)PsGetCurrentProcessSessionId(v14, v13, v15, v16, v26, v27) )
  {
    v25 = -1073741811;
    WdLogSingleEntry3(3LL, v4, (__int64)v28, -1073741811LL);
    WdLogGlobalForLineNumber = 8063;
LABEL_26:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)&v30);
    if ( LOBYTE(v33.LowPart) )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    goto LABEL_5;
  }
  v20 = *((_QWORD *)v28 + 396);
  if ( (unsigned int)v4 >= *(_DWORD *)(v20 + 96) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5891;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"VidPnSourceId < m_NumVidPnSources",
      5891LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = *(_QWORD *)(v20 + 128);
  v22 = v21 + v18;
  if ( *(_DWORD *)(v21 + v18 + 1048) == -2 && *(_DWORD *)(v22 + 1052) == -2 )
  {
    a3[6] = 1;
    a3[5] = 64;
    a3[7] = 64;
    a3[8] = 1;
  }
  else
  {
    a3[5] = *(_DWORD *)(v21 + v18 + 1056);
    a3[6] = *(_DWORD *)(v21 + v18 + 1060);
    a3[7] = *(_DWORD *)(v21 + v18 + 1048);
    a3[8] = *(_DWORD *)(v22 + 1052);
    v12 = *(_DWORD *)(v21 + v18 + 1064);
  }
  a3[9] = v12;
  if ( v32 )
  {
    v23 = (unsigned __int64 *)((char *)v31 + 136);
    _InterlockedDecrement((volatile signed __int32 *)v31 + 38);
    ExReleasePushLockSharedEx(v23, 0);
    KeLeaveCriticalRegion();
    DXGADAPTER::ReleaseReference(v31);
    v7 = v28;
  }
  if ( LOBYTE(v33.LowPart) )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  if ( v7 )
  {
    DXGADAPTER::ReleaseReference(v7);
  }
  return 0LL;
}
