/*
 * XREFs of ?SwapChainReleaseInternal@@YAJPEAVDXGSWAPCHAIN@@PEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDHH@Z
 * Callers:
 *     _lambda_4f37f8503ec0596ed261a81d2f5f1d19_::operator()
 *     DxgkReleaseSwapChain
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAJPEAPEAVDXGDEVICE@@_N1@Z
 *     ?Release@DXGSWAPCHAINLOCKWITHDEVICE@@QEAAXXZ
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SwapChainReleaseInternal(
        struct DXGSWAPCHAIN *a1,
        struct _D3DKMT_RELEASESWAPCHAIN *a2,
        void *a3,
        char a4,
        int a5)
{
  bool v9; // zf
  int v10; // ebx
  struct DXGDEVICE *v12; // [rsp+50h] [rbp-89h] BYREF
  char v13[8]; // [rsp+60h] [rbp-79h] BYREF
  struct DXGSWAPCHAIN *v14; // [rsp+68h] [rbp-71h]
  bool v15; // [rsp+70h] [rbp-69h]
  _BYTE v16[16]; // [rsp+78h] [rbp-61h] BYREF
  int v17; // [rsp+88h] [rbp-51h]
  __int64 v18; // [rsp+90h] [rbp-49h]
  _BYTE v19[16]; // [rsp+98h] [rbp-41h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-31h]
  char v21; // [rsp+B0h] [rbp-29h]
  __int64 v22; // [rsp+B8h] [rbp-21h]

  if ( a2[1].hNtSwapChain )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1561;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pKmReleaseSwapChain->pMetaData == nullptr",
      1561LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v9 = !a2->bProducer;
  a2[1].hNtSwapChain = 0LL;
  v15 = !v9;
  v12 = 0LL;
  v13[0] = a4;
  v14 = a1;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v16, a1, 0);
  v17 = 0;
  v18 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 0LL;
  v10 = DXGSWAPCHAINLOCKWITHDEVICE::Acquire((DXGSWAPCHAINLOCKWITHDEVICE *)v13, &v12, 1, 0);
  if ( v10 >= 0 )
  {
    v10 = DXGSWAPCHAIN::ReleaseBuffer(a1, a2, a3, a4, a5);
  }
  DXGSWAPCHAINLOCKWITHDEVICE::Release((DXGSWAPCHAINLOCKWITHDEVICE *)v13);
  COREACCESS::~COREACCESS((COREACCESS *)v19);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v16);
  return (unsigned int)v10;
}
