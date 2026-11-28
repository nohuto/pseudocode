/*
 * XREFs of ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x1802A6F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallbackStatic(
        HINTERNET hInternet,
        char *dwContext,
        int dwInternetStatus,
        __int64 lpvStatusInformation,
        DWORD dwStatusInformationLength)
{
  CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
    dwContext,
    hInternet,
    dwInternetStatus,
    lpvStatusInformation,
    dwStatusInformationLength);
}
