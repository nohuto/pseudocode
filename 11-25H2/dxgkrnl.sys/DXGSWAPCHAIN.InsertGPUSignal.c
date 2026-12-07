/*
 * XREFs of ?InsertGPUSignal@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_KH@Z
 * Callers:
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 * Callees:
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::InsertGPUSignal(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a3,
        unsigned __int64 a4,
        int a5)
{
  DXGDEVICE *v8; // rcx
  DXGPROCESS *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // [rsp+28h] [rbp-180h]
  unsigned int v14; // [rsp+50h] [rbp-158h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-150h] BYREF
  unsigned int v16[64]; // [rsp+60h] [rbp-148h] BYREF

  v15 = a4;
  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3648;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pClientInfo->pTempDevice", 3648LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_BYTE *)a2 + 44) && !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3649;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pClientInfo->bUserModeFences || IddPresent",
      3649LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  v9 = (DXGPROCESS *)*((_QWORD *)v8 + 5);
  if ( v9 )
  {
    v14 = 0;
    DXGDEVICE::GetContexts(v8, &v14, v16);
    if ( v14 )
    {
      return SignalSynchronizationObjectInternal(
               1u,
               (unsigned int *)a3 + 12 * *((int *)a2 + 7) + 20,
               0,
               v14,
               v16,
               (DXGSYNCOBJECT *)&v15,
               v15,
               0LL,
               v9,
               a5 != 0 ? 10 : 2);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((_QWORD *)a2 + 1));
      v13 = *((_QWORD *)a2 + 1);
      WdLogGlobalForLineNumber = 3668;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Swapchain 0x%I64x Failed to get context count for device 0x%I64x",
        (__int64)this,
        v13,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3655;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3655LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v10, v11);
    return 3221225485LL;
  }
}
