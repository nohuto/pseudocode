/*
 * XREFs of ?InsertGPUWait@DXGSWAPCHAIN@@AEAAJPEAUSWAPCHAIN_CLIENT_INFO@1@PEAUSWAPCHAIN_SURF_INFO@1@_K@Z
 * Callers:
 *     ?AcquireBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_ACQUIRESWAPCHAIN@@PEAIH@Z
 * Callees:
 *     ?GetContexts@DXGDEVICE@@QEAAXPEAIQEAI@Z
 *     ?MarkAbandoned@DXGSWAPCHAIN@@QEAAX_N@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGSWAPCHAIN::InsertGPUWait(
        struct _KTHREAD **this,
        struct DXGSWAPCHAIN::SWAPCHAIN_CLIENT_INFO *a2,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a3,
        unsigned __int64 a4)
{
  DXGDEVICE *v7; // rcx
  struct DXGPROCESS *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 result; // rax
  unsigned int i; // ebx
  struct DXGPROCESS *v13; // [rsp+28h] [rbp-180h]
  unsigned int v14; // [rsp+60h] [rbp-148h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp-140h] BYREF
  unsigned int v16[64]; // [rsp+70h] [rbp-138h] BYREF

  v15 = a4;
  if ( !*((_QWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3704;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pClientInfo->pTempDevice", 3704LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_BYTE *)a2 + 44) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3705;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!pClientInfo->bUserModeFences",
      3705LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v7 = (DXGDEVICE *)*((_QWORD *)a2 + 1);
  v8 = (struct DXGPROCESS *)*((_QWORD *)v7 + 5);
  if ( v8 )
  {
    v14 = 0;
    DXGDEVICE::GetContexts(v7, &v14, v16);
    if ( v14 )
    {
      for ( i = 0; i < v14; ++i )
      {
        result = WaitForSynchronizationObjectFromGpu(
                   1u,
                   (unsigned int *)a3 + 12 * *((int *)a2 + 7) + 20,
                   &v15,
                   v15,
                   v16[i],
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
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)this, *((_QWORD *)a2 + 1));
      v13 = (struct DXGPROCESS *)*((_QWORD *)a2 + 1);
      WdLogGlobalForLineNumber = 3724;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Swapchain 0x%I64x Failed to get context count for device 0x%I64x",
        (__int64)this,
        (__int64)v13,
        0LL,
        0LL,
        0LL);
      return 3221225473LL;
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3711;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 3711LL, 0LL, 0LL, 0LL, 0LL);
    DXGSWAPCHAIN::MarkAbandoned(this, v9, v10);
    return 3221225485LL;
  }
  return result;
}
