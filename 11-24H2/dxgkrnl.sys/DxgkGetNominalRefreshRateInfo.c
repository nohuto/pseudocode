/*
 * XREFs of DxgkGetNominalRefreshRateInfo
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkReleaseSessionModeChangeLock
 */

__int64 __fastcall DxgkGetNominalRefreshRateInfo(unsigned int a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  DXGADAPTER *v6; // rsi
  unsigned int v7; // edi
  __int64 v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r14
  ADAPTER_DISPLAY **v12; // rbx
  DXGADAPTER *v14[2]; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+60h] [rbp-20h] BYREF
  DXGADAPTER *v16; // [rsp+68h] [rbp-18h]
  char v17; // [rsp+70h] [rbp-10h]
  bool v18; // [rsp+C8h] [rbp+48h] BYREF

  v3 = a2;
  v4 = a1;
  v14[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v14, a1);
  v6 = v14[0];
  if ( !v14[0] )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, (unsigned int)v4, -1073741811LL);
    WdLogGlobalForLineNumber = 7897;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hAdapter (0x%I64x) specified, returning 0x%I64x",
      v4,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  v8 = *((_QWORD *)v14[0] + 396);
  if ( !v8 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)v14[0], -1073741811LL);
    WdLogGlobalForLineNumber = 7906;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x is not a display adapter in DxgkGetVirtualRefreshRateInfo function, returning 0x%I64x.",
      (__int64)v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
LABEL_18:
    DXGADAPTER_REFERENCE::Assign(v14, 0LL);
    return v7;
  }
  if ( (unsigned int)v3 >= *(_DWORD *)(v8 + 96) )
  {
    v9 = v3;
    v7 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)v14[0], v9, -1073741811LL);
    WdLogGlobalForLineNumber = 7918;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Adapter 0x%I64x does not have caller specified VidPn source Id 0x%I64x in DxgkGetVirtualRefreshRateInfo function, "
       "returning 0x%I64x.",
      (__int64)v6,
      v9,
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  v10 = DxgkAcquireSessionModeChangeLock(0);
  v11 = v10;
  v18 = v10 >= 0;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 7931;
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
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v18);
    v7 = v11;
    goto LABEL_18;
  }
  v16 = v6;
  v17 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  v12 = (ADAPTER_DISPLAY **)v14[0];
  if ( *((_DWORD *)v6 + 50) != 1 || *((_BYTE *)v14[0] + 3065) )
  {
    v7 = -1073741130;
    WdLogSingleEntry2(3LL, (__int64)v14[0], -1073741130LL);
    WdLogGlobalForLineNumber = 7943;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v18);
    goto LABEL_18;
  }
  if ( !(unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v14[0] + 396), v3) )
  {
    WdLogSingleEntry2(3LL, v3, (__int64)v12);
    WdLogGlobalForLineNumber = 7951;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v18);
    v7 = -1071774919;
    goto LABEL_18;
  }
  *a3 = *((_QWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(v12[396], v3) + 2);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
  if ( v18 )
  {
    DxgkReleaseSessionModeChangeLock();
  }
  DXGADAPTER::ReleaseReference((DXGADAPTER *)v12);
  return 0LL;
}
