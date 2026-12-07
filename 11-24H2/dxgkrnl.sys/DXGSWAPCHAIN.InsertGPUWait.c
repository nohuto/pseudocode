/*
 * XREFs of ?InsertGPUWait@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_K@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 * Callees:
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DXGSWAPCHAIN::InsertGPUWait(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a3,
        unsigned __int64 a4)
{
  __int64 v7; // r8
  struct DXGPROCESS *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 *i; // rdx
  __int64 v14; // rcx
  unsigned int v15; // edi
  unsigned int *v16; // rsi
  unsigned __int64 *v17; // r8
  struct DXGPROCESS *v18; // [rsp+28h] [rbp-190h]
  unsigned __int64 v19; // [rsp+60h] [rbp-158h] BYREF
  _DWORD v20[64]; // [rsp+70h] [rbp-148h] BYREF

  v19 = a4;
  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3962;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pClientInfo->pTempDevice", 3962LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() && *((_BYTE *)a2 + 44) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3965;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pClientInfo->bUserModeFences",
      3965LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = *((_QWORD *)a2 + 1);
  v8 = *(struct DXGPROCESS **)(v7 + 40);
  if ( v8 )
  {
    v12 = 0;
    for ( i = *(__int64 **)(v7 + 496); i != (__int64 *)(v7 + 496); i = (__int64 *)*i )
    {
      if ( !i )
      {
        break;
      }
      v14 = v12++;
      v20[v14] = *((_DWORD *)i + 6);
      if ( v12 >= 0x40 )
      {
        break;
      }
    }
    if ( v12 )
    {
      v15 = 0;
      v16 = v20;
      do
      {
        if ( (unsigned int)Feature_IdSwapChainUserModeSync__private_IsEnabledDeviceUsageNoInline() )
        {
          v17 = &v19;
        }
        else
        {
          v17 = 0LL;
        }
        result = WaitForSynchronizationObjectFromGpu(
                   1u,
                   (unsigned int *)a3 + 12 * *((int *)a2 + 7) + 20,
                   v17,
                   v19,
                   *v16,
                   v8,
                   0,
                   1,
                   0,
                   0,
                   0);
        if ( (int)result < 0 )
        {
          break;
        }
        ++v15;
        ++v16;
      }
      while ( v15 < v12 );
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)this, v7);
      v18 = (struct DXGPROCESS *)*((_QWORD *)a2 + 1);
      WdLogGlobalForLineNumber = 3985;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Swapchain 0x%I64x Failed to get context count for device 0x%I64x",
        (__int64)this,
        (__int64)v18,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3972;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3972LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v9, v10);
    return 3221225485LL;
  }
  return result;
}
