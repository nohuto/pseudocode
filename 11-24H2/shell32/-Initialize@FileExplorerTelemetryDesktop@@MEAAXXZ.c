/*
 * XREFs of ?Initialize@FileExplorerTelemetryDesktop@@MEAAXXZ @ 0x1800E4220
 * Callers:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x1800E41F0 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
 *     ?Initialize@FileExplorerTelemetry@@MEAAXXZ @ 0x18022D4F0 (-Initialize@FileExplorerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall FileExplorerTelemetryDesktop::Initialize(FileExplorerTelemetryDesktop *this)
{
  int Data; // [rsp+40h] [rbp-18h] BYREF
  DWORD v3; // [rsp+44h] [rbp-14h] BYREF

  Data = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TelemetrySalt",
         0x10u,
         0LL,
         &Data,
         &v3) )
  {
    Data = GetTickCount64() & 7;
    RegSetKeyValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"TelemetrySalt",
      4u,
      &Data,
      4u);
  }
  *((_BYTE *)this + 24) = Data;
  *((_DWORD *)this + 5) = 2;
}
