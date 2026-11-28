/*
 * XREFs of ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18018FE84
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x1801B1660 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1801B2100 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018FF54 (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovHttpClient::Backoff(__int64 a1, char a2, char a3, char a4, int a5)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v10; // r15
  ULONGLONG v11; // rax

  TickCount64 = GetTickCount64();
  v10 = TickCount64;
  if ( a3 )
    ++*(_DWORD *)(a1 + 1048);
  *(_DWORD *)(a1 + 1052) = a5;
  *(_QWORD *)(a1 + 136) = TickCount64
                        + 1000
                        * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::BackoffConfig *)(a1 + 152));
  LOBYTE(v11) = !a2 && !a4;
  if ( !a3 || !(_BYTE)v11 )
  {
    if ( a3 )
      ++*(_DWORD *)(a1 + 1952);
    *(_DWORD *)(a1 + 1956) = a5;
    v11 = v10
        + 1000
        * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::BackoffConfig *)(a1 + 1056));
    *(_QWORD *)(a1 + 144) = v11;
  }
  return v11;
}
