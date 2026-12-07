/*
 * XREFs of DxgkSetIndirectDisplayRenderAdapter
 * Callers:
 *     ?DxgkpProcessBddFallbackRequest@@YAJXZ
 *     DxgkSetIndirectDisplayRenderAdapterByHandle
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@_N@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     _DXGKCALLONEXIT__lambda_1ca6d3b9741ac002af2800944eb3b6fa____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_1ca6d3b9741ac002af2800944eb3b6fa_::_lambda_1ca6d3b9741ac002af2800944eb3b6fa_
 *     DXGKCALLONEXIT__lambda_1ca6d3b9741ac002af2800944eb3b6fa___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkSetIndirectDisplayRenderAdapter(struct DXGADAPTER *a1, struct _LUID *a2, _BYTE *a3)
{
  _QWORD *v6; // rax
  __int128 v7; // xmm1
  struct _LUID *v8; // rdx
  bool v9; // zf
  unsigned int v10; // ebx
  struct DXGADAPTER *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rsi
  struct DXGADAPTER *v14; // r14
  __int64 HighPart; // [rsp+20h] [rbp-E0h]
  __int64 LowPart; // [rsp+28h] [rbp-D8h]
  struct DXGADAPTER *v18[2]; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v21; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v22; // [rsp+88h] [rbp-78h] BYREF
  struct _GUID v23; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v24[24]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[24]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v26[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-10h]
  _BYTE v28[48]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v29[12]; // [rsp+130h] [rbp+30h] BYREF
  char v30; // [rsp+1A0h] [rbp+A0h] BYREF
  int IndirectDisplayPairedAdapter; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v32; // [rsp+1B8h] [rbp+B8h] BYREF

  IndirectDisplayPairedAdapter = 0;
  v32 = 0LL;
  v22 = 0LL;
  v30 = 0;
  v23 = 0LL;
  if ( a3 )
  {
    *a3 = 0;
  }
  v6 = lambda_1ca6d3b9741ac002af2800944eb3b6fa_::_lambda_1ca6d3b9741ac002af2800944eb3b6fa_(
         v29,
         (__int64)a2,
         (__int64)&IndirectDisplayPairedAdapter,
         (__int64)&v32,
         (__int64)&v22,
         (__int64)&v30);
  v7 = *((_OWORD *)v6 + 1);
  v26[0] = *(_OWORD *)v6;
  v27 = v6[4];
  v26[1] = v7;
  DXGKCALLONEXIT__lambda_1ca6d3b9741ac002af2800944eb3b6fa_((__int64)v28, v26);
  v32 = *(_QWORD *)((char *)a1 + 412);
  v21 = 0LL;
  DXGADAPTER::IsAdapterSessionized(a1, v8, 0LL, &v21);
  v9 = (*((_DWORD *)a1 + 111) & 0x100) == 0;
  v22 = v21;
  if ( v9 )
  {
    WdLogSingleEntry2(2LL, (__int64)a1, -1073741811LL);
    WdLogGlobalForLineNumber = 12395;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)a1,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    v10 = -1073741585;
    IndirectDisplayPairedAdapter = -1073741585;
LABEL_35:
    DXGKCALLONEXIT__lambda_1ca6d3b9741ac002af2800944eb3b6fa____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v28);
    return v10;
  }
  v11 = 0LL;
  v18[0] = 0LL;
  if ( a2->HighPart || a2->LowPart )
  {
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v18, a2);
    v11 = v18[0];
    if ( !v18[0] )
    {
      WdLogSingleEntry3(2LL, a2->HighPart, a2->LowPart, -1073741811LL);
      LowPart = a2->LowPart;
      HighPart = a2->HighPart;
      WdLogGlobalForLineNumber = 12412;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid Render Adapter LUID (0x%I64x, 0x%I64x) specified, returning 0x%I64x",
        HighPart,
        LowPart,
        -1073741811LL,
        0LL,
        0LL);
      v10 = -1073741584;
      IndirectDisplayPairedAdapter = -1073741584;
LABEL_34:
      DXGADAPTER_REFERENCE::Assign(v18, 0LL);
      goto LABEL_35;
    }
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(*((_QWORD *)a1 + 396) + 152LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
  v19[0] = 0LL;
  IndirectDisplayPairedAdapter = DxgkpGetIndirectDisplayPairedAdapter(a1, 0, v19);
  if ( IndirectDisplayPairedAdapter < 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 12450;
  }
  if ( v19[0] == v11 )
  {
    WdLogSingleEntry2(4LL, a2->HighPart, a2->LowPart);
    WdLogGlobalForLineNumber = 12457;
    IndirectDisplayPairedAdapter = 0;
    DXGADAPTER_REFERENCE::Assign(v19, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    DXGADAPTER_REFERENCE::Assign(v18, 0LL);
    v10 = 0;
    goto LABEL_35;
  }
  if ( v19[0] )
  {
    v12 = *((_QWORD *)v19[0] + 397);
  }
  else
  {
    v12 = *((_QWORD *)v11 + 397);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
  *(_QWORD *)(v12 + 32) = KeGetCurrentThread();
  if ( v19[0] )
  {
    v13 = *((_QWORD *)v19[0] + 397);
  }
  else
  {
    v13 = *((_QWORD *)v18[0] + 397);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v13 + 48), 0);
  v14 = v18[0];
  v9 = v18[0] == 0LL;
  *(_QWORD *)(v13 + 56) = KeGetCurrentThread();
  if ( !v9 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24, v14, 1);
    if ( !*((_QWORD *)v14 + 397) || (*((_DWORD *)v14 + 756) & 8) != 0 )
    {
      v10 = -1073741584;
      WdLogSingleEntry2(2LL, (__int64)v14, -1073741584LL);
      WdLogGlobalForLineNumber = 12492;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Caller specified adapter 0x%I64x is not a capable adapter, returning 0x%I64x",
        (__int64)v14,
        -1073741584LL,
        0LL,
        0LL,
        0LL);
      IndirectDisplayPairedAdapter = -1073741584;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
      *(_QWORD *)(v13 + 56) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 48), 0);
      KeLeaveCriticalRegion();
      *(_QWORD *)(v12 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER_REFERENCE::Assign(v19, 0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
      goto LABEL_34;
    }
    if ( *((_DWORD *)v14 + 50) != 1 || *((_BYTE *)v18[0] + 3065) )
    {
      WdLogSingleEntry2(3LL, (__int64)v18[0], -1073741130LL);
      WdLogGlobalForLineNumber = 12500;
      IndirectDisplayPairedAdapter = -1073741130;
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
      *(_QWORD *)(v13 + 56) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 48), 0);
      KeLeaveCriticalRegion();
      *(_QWORD *)(v12 + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
      KeLeaveCriticalRegion();
      DXGADAPTER_REFERENCE::Assign(v19, 0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
      DXGADAPTER_REFERENCE::Assign(v18, 0LL);
      v10 = -1073741130;
      goto LABEL_35;
    }
    v23 = *(struct _GUID *)((char *)v18[0] + 316);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v24);
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25, a1, 1);
  if ( *((_DWORD *)a1 + 50) != 1 || *((_BYTE *)a1 + 3065) )
  {
    WdLogSingleEntry2(3LL, (__int64)a1, -1073741130LL);
    WdLogGlobalForLineNumber = 12517;
    IndirectDisplayPairedAdapter = -1073741130;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
    *(_QWORD *)(v13 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 48), 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v12 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(v19, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    DXGADAPTER_REFERENCE::Assign(v18, 0LL);
    DXGKCALLONEXIT__lambda_1ca6d3b9741ac002af2800944eb3b6fa____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v28);
    return 3221226166LL;
  }
  else
  {
    if ( v19[0] )
    {
      ADAPTER_RENDER::DisconnectFromDisplayAdapters(*((ADAPTER_RENDER **)v19[0] + 397), a1, *((_DWORD *)a1 + 50));
    }
    ADAPTER_DISPLAY::SetPairedRenderAdapter(*((ADAPTER_DISPLAY **)a1 + 396), v18[0], &v23);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v25);
    v30 = 1;
    if ( a3 )
    {
      *a3 = 1;
    }
    IndirectDisplayPairedAdapter = 0;
    *(_QWORD *)(v13 + 56) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v13 + 48), 0);
    KeLeaveCriticalRegion();
    *(_QWORD *)(v12 + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v12 + 24), 0);
    KeLeaveCriticalRegion();
    DXGADAPTER_REFERENCE::Assign(v19, 0LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    DXGADAPTER_REFERENCE::Assign(v18, 0LL);
    DXGKCALLONEXIT__lambda_1ca6d3b9741ac002af2800944eb3b6fa____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v28);
    return 0LL;
  }
}
