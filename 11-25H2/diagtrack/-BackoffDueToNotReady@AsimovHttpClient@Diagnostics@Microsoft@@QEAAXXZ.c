/*
 * XREFs of ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018F614
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B8758 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018F698 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::BackoffDueToNotReady(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rbx

  TickCount64 = GetTickCount64();
  *((_DWORD *)this + 215) = 0;
  ++*((_DWORD *)this + 214);
  v3 = TickCount64;
  *((_QWORD *)this + 17) = TickCount64
                         + 1000
                         * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 152));
  *((_DWORD *)this + 393) = 0;
  ++*((_DWORD *)this + 392);
  *((_QWORD *)this + 18) = v3
                         + 1000
                         * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 864));
}
