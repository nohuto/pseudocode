/*
 * XREFs of ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x18008A1A0
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800895E0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_ShowHideDefaultBurnerInfo(int a1)
{
  const WCHAR *v2; // rbx
  const WCHAR *v3; // r14
  const WCHAR *v4; // rsi
  const WCHAR *v5; // r15
  __int64 v6; // rax
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B8h] BYREF
  BYTE pvData[4]; // [rsp+54h] [rbp-B4h] BYREF
  BYTE Data[2]; // [rsp+58h] [rbp-B0h] BYREF

  hkey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
          0,
          3u,
          &hkey) )
  {
    v2 = L"DriveIndex";
    *(_WORD *)Data = 0;
    pcbData = 520;
    v3 = L"RemoteSessionDisable-DriveIndex";
    if ( !a1 )
    {
      v2 = L"RemoteSessionDisable-DriveIndex";
      v3 = L"DriveIndex";
    }
    v4 = L"RemoteSessionDisable-CD Recorder Drive";
    v5 = L"CD Recorder Drive";
    if ( !a1 )
      v5 = L"RemoteSessionDisable-CD Recorder Drive";
    if ( !RegGetValueW(hkey, 0LL, v5, 2u, 0LL, Data, &pcbData) )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&Data[2 * v6] );
      if ( !a1 )
        v4 = L"CD Recorder Drive";
      RegSetValueExW(hkey, v4, 0, 1u, Data, 2 * v6 + 2);
      RegDeleteValueW(hkey, v5);
    }
    *(_DWORD *)pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(hkey, 0LL, v2, 0x10u, 0LL, pvData, &pcbData) )
    {
      RegSetValueExW(hkey, v3, 0, 4u, pvData, 4u);
      RegDeleteValueW(hkey, v2);
    }
    RegCloseKey(hkey);
  }
}
