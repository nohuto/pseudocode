/*
 * XREFs of ?bInitializeEUDCInternal@@YAHXZ
 * Callers:
 *     ?AddInitialFonts@UmfdHostLifeTimeManager@@SA_NXZ
 * Callees:
 *     ?vInitializeFontAssocStatus@@YAXXZ
 *     bAddAllFlEntry
 */

__int64 bInitializeEUDCInternal(void)
{
  int v0; // edi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  _DWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  UNICODE_STRING String; // [rsp+30h] [rbp-10h] BYREF
  USHORT AnsiCodePage; // [rsp+70h] [rbp+30h] BYREF
  USHORT OemCodePage; // [rsp+78h] [rbp+38h] BYREF
  int v11; // [rsp+80h] [rbp+40h] BYREF
  int v12; // [rsp+88h] [rbp+48h] BYREF

  v0 = 0;
  AnsiCodePage = 0;
  OemCodePage = 0;
  RtlGetDefaultCodePage(&AnsiCodePage, &OemCodePage);
  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  String.Length = 0;
  v3 = *(_QWORD *)(W32GetSessionState(v2, v1) + 96);
  String.MaximumLength = 20;
  String.Buffer = (PWCH)(v3 + 14152);
  RtlIntegerToUnicodeString(AnsiCodePage, 0xAu, &String);
  *(_DWORD *)(v3 + 14184) = 292;
  *(_QWORD *)(v3 + 14176) = 0LL;
  v4 = (_DWORD *)(v3 + 13516);
  *(_QWORD *)(v3 + 14192) = L"FontLinkControl";
  *(_QWORD *)(v3 + 14200) = v3 + 13516;
  *(_DWORD *)(v3 + 14208) = 67108868;
  *(_QWORD *)(v3 + 14216) = 0LL;
  *(_DWORD *)(v3 + 14224) = 0;
  *(_QWORD *)(v3 + 14232) = 0LL;
  *(_DWORD *)(v3 + 14240) = 0;
  *(_QWORD *)(v3 + 14248) = 0LL;
  if ( RtlQueryRegistryValues(3u, L"FontLink", (PRTL_QUERY_REGISTRY_TABLE)(v3 + 14176), 0LL, 0LL) < 0 )
  {
    *v4 = 0;
  }
  v11 = 0;
  *(_QWORD *)(v3 + 14192) = L"FontLinkDefaultChar";
  *(_QWORD *)(v3 + 14200) = &v11;
  if ( RtlQueryRegistryValues(3u, L"FontLink", (PRTL_QUERY_REGISTRY_TABLE)(v3 + 14176), 0LL, 0LL) >= 0 )
  {
    *(_WORD *)(v3 + 13472) = v11;
  }
  else
  {
    *(_WORD *)(v3 + 13472) = 12539;
  }
  v12 = 0;
  *(_QWORD *)(v3 + 14192) = L"AllowSCPUAFontFallback";
  *(_QWORD *)(v3 + 14200) = &v12;
  if ( RtlQueryRegistryValues(3u, L"FontLink", (PRTL_QUERY_REGISTRY_TABLE)(v3 + 14176), 0LL, 0LL) >= 0 )
  {
    LOBYTE(v0) = v12 != 0;
    *(_DWORD *)(v3 + 14172) = v0;
  }
  *(_QWORD *)(v3 + 14128) = v3 + 14120;
  *(_QWORD *)(v3 + 14120) = v3 + 14120;
  if ( (*v4 & 1) == 0 )
  {
    *(_DWORD *)(v3 + 13520) = 3;
    bAddAllFlEntry(0);
    *(_DWORD *)(v3 + 13520) = 12;
    vInitializeFontAssocStatus(v6, v5);
  }
  return 1LL;
}
