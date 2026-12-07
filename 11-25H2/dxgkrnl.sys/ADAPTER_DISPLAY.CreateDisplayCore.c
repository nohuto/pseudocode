/*
 * XREFs of ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0ADAPTER_DISPLAY@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GADAPTER_DISPLAY@@QEAAPEAXI@Z
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?DriverSupportSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateDisplayCore(struct DXGADAPTER *this, struct ADAPTER_DISPLAY **a2)
{
  _BOOL8 v4; // rcx
  bool v5; // zf
  const wchar_t *v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  const wchar_t *v10; // r9
  char *v11; // rax
  ADAPTER_DISPLAY *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct ADAPTER_DISPLAY *v15; // rdi
  __int64 v16; // rdx
  NTSTATUS v17; // esi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v21; // [rsp+20h] [rbp-38h]
  __int64 v22; // [rsp+28h] [rbp-30h]

  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4508;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 4508LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4509;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"o_ppDisplayCore != NULL", 4509LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !*((_QWORD *)this + 77)
    || !*((_QWORD *)this + 78)
    || !*((_QWORD *)this + 79)
    || !*((_QWORD *)this + 81)
    || !*((_QWORD *)this + 82) && !DXGADAPTER::DriverSupportSetTimingsFromVidPn(this)
    || !*((_QWORD *)this + 83) && *((int *)this + 763) < 2200
    || !*((_QWORD *)this + 70)
    || !*((_QWORD *)this + 71) )
  {
    if ( *((int *)this + 763) < 1200 && (*((_DWORD *)this + 111) & 0x10) == 0 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v6 = L"Miniport did not provide required DDIs on adapter 0x%I64x (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4637;
      goto LABEL_88;
    }
    if ( *((_QWORD *)this + 77)
      || *((_QWORD *)this + 78)
      || *((_QWORD *)this + 79)
      || *((_QWORD *)this + 80)
      || *((_QWORD *)this + 81)
      || *((_QWORD *)this + 82)
      || *((_QWORD *)this + 83)
      || *((_QWORD *)this + 69)
      || *((_QWORD *)this + 70)
      || *((_QWORD *)this + 71)
      || *((_QWORD *)this + 85)
      || *((_QWORD *)this + 84)
      || *((_QWORD *)this + 99)
      || *((_QWORD *)this + 145)
      || *((_QWORD *)this + 146)
      || *((_QWORD *)this + 147)
      || *((_QWORD *)this + 148) )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v6 = L"Not all the display relevant DDIs on adapter 0x%I64x are NULL (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4602;
      goto LABEL_88;
    }
    if ( *((_DWORD *)this + 476) || *((_DWORD *)this + 477) )
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)this + 476), *((unsigned int *)this + 477), -1073741735LL);
      v22 = *((unsigned int *)this + 477);
      v21 = *((unsigned int *)this + 476);
      WdLogGlobalForLineNumber = 4612;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Number of VidPn Source 0x%I64x or Target 0x%I64x are not 0 on render only adapter 0x%I64x (Status = 0x%I64x).",
        v21,
        v22,
        -1073741735LL,
        0LL,
        0LL);
      return 3221225561LL;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
    WdLogGlobalForLineNumber = 4623;
LABEL_85:
    *a2 = 0LL;
    return 0LL;
  }
  if ( *((_QWORD *)this + 397) )
  {
    if ( DXGADAPTER::DriverSupportSetTimingsFromVidPn(this) )
    {
      v5 = *((_QWORD *)this + 129) == 0LL;
    }
    else
    {
      v5 = *((_QWORD *)this + 80) == 0LL;
    }
    if ( v5 || !*((_QWORD *)this + 85) || !*((_QWORD *)this + 69) && *((int *)this + 763) < 1200 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v6 = L"Not all the display relevant DDIs for full WDDM on adapter 0x%I64x are implemented 0x%I64x).";
      WdLogGlobalForLineNumber = 4540;
LABEL_88:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v6, (__int64)this, -1073741735LL, 0LL, 0LL, 0LL);
      return 3221225561LL;
    }
  }
  else
  {
    if ( !*((_QWORD *)this + 104) )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v6 = L"Not all the display only relevant DDIs on adapter 0x%I64x are implemented (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4555;
      goto LABEL_88;
    }
    v4 = *((_QWORD *)this + 87) == 0LL;
    if ( (*((_QWORD *)this + 85) == 0LL) != v4 )
    {
      WdLogSingleEntry2(2LL, (__int64)this, -1073741735LL);
      v6 = L"Either both GetScanLine & ControlInterrupts must be implemented or neither, on adapter 0x%I64x are implemente"
            "d (Status = 0x%I64x).";
      WdLogGlobalForLineNumber = 4567;
      goto LABEL_88;
    }
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v4, a2) + 24) = this;
  WdLogGlobalForLineNumber = 4574;
  if ( *((int *)this + 763) >= 1200 && !*((_DWORD *)this + 476) && !*((_DWORD *)this + 477) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8, v7) + 24) = this;
    WdLogGlobalForLineNumber = 4651;
    goto LABEL_85;
  }
  if ( (unsigned int)(*((_DWORD *)this + 476) - 1) > 0xF )
  {
    WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 476));
    v9 = *((unsigned int *)this + 476);
    v10 = L"Adapter 0x%I64x: Incorrect number of outputs 0x%I64x";
    WdLogGlobalForLineNumber = 4661;
    goto LABEL_60;
  }
  if ( !*((_DWORD *)this + 477) )
  {
    WdLogSingleEntry2(2LL, (__int64)this, 0LL);
    v9 = *((unsigned int *)this + 477);
    v10 = L"Adapter 0x%I64x: Incorrect number of targets 0x%I64x";
    WdLogGlobalForLineNumber = 4669;
LABEL_60:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, (__int64)this, v9, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( *((_BYTE *)this + 3064) && *((int *)this + 696) >= 4608 && (!*((_BYTE *)this + 2984) || !*((_BYTE *)this + 2985)) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 4682;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 display features.",
      4682LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( !*((_QWORD *)this + 84) )
  {
    *((_QWORD *)this + 84) = W32kStub_UserRemoveWindowedSwapChain;
  }
  if ( !*((_QWORD *)this + 99) )
  {
    *((_QWORD *)this + 99) = ADAPTER_DISPLAY::DefaultDdiSetDisplayPrivateDriverFormat;
  }
  if ( !*((_QWORD *)this + 136) )
  {
    *((_QWORD *)this + 136) = W32kStub_GreSfmOpenTokenEvent;
  }
  if ( !*((_QWORD *)this + 146) )
  {
    *((_QWORD *)this + 146) = W32kStub_GreSfmOpenTokenEvent;
  }
  if ( !*((_QWORD *)this + 147) )
  {
    *((_QWORD *)this + 147) = W32kStub_GreSfmOpenTokenEvent;
  }
  if ( !*((_QWORD *)this + 148) )
  {
    *((_QWORD *)this + 148) = W32kStub_GreSfmOpenTokenEvent;
  }
  v11 = (char *)operator new(0x410uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v11 && (v12 = ADAPTER_DISPLAY::ADAPTER_DISPLAY(v11, this), (v15 = v12) != 0LL) )
  {
    v17 = ADAPTER_DISPLAY::Initialize(v12, v13, v14);
    if ( v17 >= 0 )
    {
      WdLogSingleEntry2(4LL, (__int64)v15, (__int64)this);
      WdLogGlobalForLineNumber = 4744;
      *a2 = v15;
    }
    else
    {
      ADAPTER_DISPLAY::Destroy((ADAPTER_DISPLAY **)v15, v16);
      ADAPTER_DISPLAY::`scalar deleting destructor'(v15, v18, v19);
    }
    return (unsigned int)v17;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4728;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating ADAPTER_DISPLAY class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
