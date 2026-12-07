/*
 * XREFs of ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 * Callers:
 *     ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 * Callees:
 *     ?DisablePrimaryOnDevice@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@IE@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourcePrimaryValid@DXGDEVICE@@QEAAEI@Z
 *     ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall ADAPTER_DISPLAY::ReleaseSharedVidPnSourceOwner(PERESOURCE **this, ADAPTER_RENDER **a2, unsigned int a3)
{
  __int64 v4; // rbp
  char v6; // bl
  ADAPTER_RENDER *v7; // rax

  v4 = a3;
  v6 = 0;
  if ( !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(a2[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3438;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDevice->GetRenderCore()->IsCoreResourceExclusiveOwner()",
      3438LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3439;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      3439LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( this[2] != (PERESOURCE *)a2[237] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3440;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"this->GetAdapter() == pDevice->GetDisplayAdapter(VidPnSourceId)",
      3440LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !ADAPTER_DISPLAY::IsVidPnSourceOwner((ADAPTER_DISPLAY *)this, (const struct DXGDEVICE *)a2) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3441;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsVidPnSourceOwner(pDevice)", 3441LL, 0LL, 0LL, 0LL, 0LL);
  }
  WdLogSingleEntry2(4LL, (__int64)a2, v4);
  v7 = a2[2];
  WdLogGlobalForLineNumber = 3443;
  if ( a2[237] == *((ADAPTER_RENDER **)v7 + 2) && DXGDEVICE::IsVidPnSourcePrimaryValid((DXGDEVICE *)a2, v4) )
  {
    ADAPTER_DISPLAY::DisablePrimaryOnDevice((ADAPTER_DISPLAY *)this, (struct DXGDEVICE *)a2, v4, 0);
    v6 = 1;
  }
  ADAPTER_DISPLAY::RemoveVidPnOwnership((ADAPTER_DISPLAY *)this, v4);
  ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, v4);
  return v6;
}
