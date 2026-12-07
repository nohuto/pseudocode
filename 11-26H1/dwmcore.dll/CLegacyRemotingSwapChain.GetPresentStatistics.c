/*
 * XREFs of ?GetPresentStatistics@CLegacyRemotingSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPresentStatisticsDWM@CLegacyRemotingSwapChain@@UEAAJPEAUDXGI_FRAME_STATISTICS_DWM@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CLegacyRemotingSwapChain::GetPresentStatistics(
        CLegacyRemotingSwapChain *this,
        struct DXGI_FRAME_STATISTICS *a2)
{
  signed __int32 PresentStatisticsDWM; // eax
  unsigned __int32 v5; // ebx
  _DWORD v7[6]; // [rsp+30h] [rbp-58h] BYREF
  LARGE_INTEGER v8; // [rsp+48h] [rbp-40h]

  memset_0(v7, 0, 0x50uLL);
  PresentStatisticsDWM = CLegacyRemotingSwapChain::GetPresentStatisticsDWM(this, (struct DXGI_FRAME_STATISTICS_DWM *)v7);
  v5 = PresentStatisticsDWM;
  if ( PresentStatisticsDWM < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, PresentStatisticsDWM, 0xC8u, 0LL);
  }
  else
  {
    a2->PresentCount = v7[0];
    a2->PresentRefreshCount = v7[1];
    a2->SyncRefreshCount = v7[4];
    a2->SyncQPCTime = v8;
    a2->SyncGPUTime.QuadPart = 0LL;
  }
  return v5;
}
