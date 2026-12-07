/*
 * XREFs of ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 * Callers:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?DxgkQueryClockCalibrationInternal@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYCLOCKCALIBRATION@@PEAVDXGADAPTER@@@Z
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_GET_POINTER_SHAPE_DATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEAU_D3DKMT_OUTPUTDUPL_METADATA@@@@SAJPEAVDXGADAPTER@@_NIPEAU_D3DKMT_OUTPUTDUPL_METADATA@@P6AJPEAVOUTPUTDUPL_MGR@@2@Z@Z
 *     ?RunForAdapter@?$OutputDuplThunks@PEBU_DXGKARG_SETPOINTERPOSITION@@@@SAJPEAVDXGADAPTER@@_NIPEBU_DXGKARG_SETPOINTERPOSITION@@P8OUTPUTDUPL_MGR@@EAAX2@Z@Z
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkGetAdapterDeviceDesc
 *     DxgkSetIndirectDisplayRenderAdapter
 *     DxgkWaitForVerticalBlankEventInternal
 * Callees:
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkpGetIndirectDisplayPairedAdapter(struct DXGADAPTER *this, char a2, DXGADAPTER **a3)
{
  const struct _GUID *v4; // rdi
  __int64 v8; // r14
  __int64 v9; // rcx
  volatile signed __int64 *v10; // r14
  struct _LUID *v11; // rdx
  bool IsAdapterSessionized; // al
  int DefaultRenderAdapterForSession; // eax
  __int64 v14; // r14
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  char v16; // [rsp+58h] [rbp-8h]
  unsigned __int8 v17; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+A0h] [rbp+40h] BYREF
  struct _LUID v19; // [rsp+A8h] [rbp+48h] BYREF

  v4 = 0LL;
  if ( *a3 )
  {
    DXGADAPTER::ReleaseReference(*a3);
  }
  *a3 = 0LL;
  if ( !this || (*((_DWORD *)this + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)this, -1073741811LL);
    WdLogGlobalForLineNumber = 8926;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x is not an Indirect Display Adapter, returning 0x%I64x.",
      (__int64)this,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v8 = *((_QWORD *)this + 396);
  v16 = 0;
  v9 = v8 + 200;
  v15 = v8 + 200;
  if ( v8 == -200 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL, 0LL);
    v9 = v15;
  }
  if ( *(struct _KTHREAD **)(v9 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v15);
  v10 = *(volatile signed __int64 **)(v8 + 248);
  if ( *a3 )
  {
    DXGADAPTER::ReleaseReference(*a3);
  }
  *a3 = (DXGADAPTER *)v10;
  if ( v10 )
  {
    _InterlockedIncrement64(v10 + 3);
    a3[1] = (DXGADAPTER *)-1LL;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)&v15);
  if ( *a3 && a2 && (*((_DWORD *)*a3 + 50) != 1 || *((_BYTE *)*a3 + 3065)) )
  {
    DXGADAPTER_REFERENCE::Assign(a3, 0LL);
  }
  if ( *a3 )
  {
    return 0LL;
  }
  v19 = 0LL;
  v17 = 0;
  v18 = 0;
  IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(this, v11, &v18, 0LL);
  DefaultRenderAdapterForSession = DxgkpFindDefaultRenderAdapterForSession(
                                     &v19,
                                     a3,
                                     (unsigned int *)((unsigned __int64)&v18 & -(__int64)IsAdapterSessionized),
                                     (bool *)&v17);
  v14 = DefaultRenderAdapterForSession;
  if ( DefaultRenderAdapterForSession >= 0 )
  {
    if ( v17 )
    {
      v4 = (const struct _GUID *)((char *)*a3 + 316);
    }
    ADAPTER_DISPLAY::SetPairedRenderAdapter(*((ADAPTER_DISPLAY **)this + 396), *a3, v4);
    return 0LL;
  }
  WdLogSingleEntry2(2LL, (__int64)this, DefaultRenderAdapterForSession);
  WdLogGlobalForLineNumber = 8969;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to find the render adapter for display only adapter 0x%I64x (Status = 0x%I64x).",
    (__int64)this,
    v14,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v14;
}
