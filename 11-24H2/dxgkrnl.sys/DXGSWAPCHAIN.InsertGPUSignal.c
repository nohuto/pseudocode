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
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGSWAPCHAIN::InsertGPUSignal(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a3,
        unsigned __int64 a4,
        int a5)
{
  DXGDEVICE *v8; // rcx
  DXGPROCESS *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int *v14; // rdx
  __int64 v15; // [rsp+28h] [rbp-180h]
  unsigned int v16; // [rsp+48h] [rbp-160h]
  unsigned int v17; // [rsp+50h] [rbp-158h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-150h] BYREF
  unsigned int v19[64]; // [rsp+60h] [rbp-148h] BYREF

  v18 = a4;
  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3883;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pClientInfo->pTempDevice", 3883LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline()
    && *((_BYTE *)a2 + 44)
    && !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3886;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pClientInfo->bUserModeFences || IddPresent",
      3886LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v8 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  v9 = (DXGPROCESS *)*((_QWORD *)v8 + 5);
  if ( v9 )
  {
    v17 = 0;
    DXGDEVICE::GetContexts(v8, &v17, v19);
    if ( v17 )
    {
      IsEnabledDeviceUsageNoInline = Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline();
      v16 = a5 != 0 ? 10 : 2;
      v14 = (unsigned int *)((char *)a3 + 48 * *((int *)a2 + 7) + 80);
      if ( IsEnabledDeviceUsageNoInline )
      {
        return SignalSynchronizationObjectInternal(1u, v14, 0, v17, v19, (DXGSYNCOBJECT *)&v18, v18, 0LL, v9, v16);
      }
      else
      {
        return SignalSynchronizationObjectInternal(1u, v14, 0, v17, v19, 0LL, v18, 0LL, v9, v16);
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((_QWORD *)a2 + 1));
      v15 = *((_QWORD *)a2 + 1);
      WdLogGlobalForLineNumber = 3906;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Swapchain 0x%I64x Failed to get context count for device 0x%I64x",
        (__int64)this,
        v15,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3893;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3893LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v10, v11);
    return 3221225485LL;
  }
}
