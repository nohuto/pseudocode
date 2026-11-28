/*
 * XREFs of ?s_GetProductBuildString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1800614B4
 * Callers:
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180060210 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CDesktopWatermark::s_GetProductBuildString(unsigned __int16 *a1)
{
  int StringW; // ebx
  UINT v3; // edx
  PVOID Environment; // [rsp+28h] [rbp-E0h]
  __int64 v5; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-C8h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+90h] [rbp-78h]
  int v9; // [rsp+98h] [rbp-70h]
  __int64 v10; // [rsp+A0h] [rbp-68h]
  __int64 v11; // [rsp+A8h] [rbp-60h]
  int v12; // [rsp+B0h] [rbp-58h]
  __int64 v13; // [rsp+B8h] [rbp-50h]
  int v14; // [rsp+C0h] [rbp-48h]
  WCHAR v15[192]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Buffer[192]; // [rsp+248h] [rbp+140h] BYREF
  char v17; // [rsp+3C8h] [rbp+2C0h] BYREF

  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x8154u, Buffer, 192);
  v15[0] = 0;
  StringW = 0;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052D"
                 "D244A647306A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A64730"
                 "6A76B8178FA215F344") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\8A334AA8052DD244A647306A76B8178FA215F344") >= 0 )
  {
    v3 = 33110;
    goto LABEL_9;
  }
  if ( MEMORY[0x7FFE02C8] )
  {
    v3 = 33109;
LABEL_9:
    StringW = LoadStringW(g_hinst, v3, v15, 192);
  }
  v5 = 25165824LL;
  QueryTable.Name = L"BuildLab";
  QueryTable.QueryRoutine = 0LL;
  QueryTable.EntryContext = &v5;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 0x1000000;
  QueryTable.DefaultData = 0LL;
  *(_OWORD *)&v6[1] = 0LL;
  QueryTable.DefaultLength = 0;
  CDesktopWatermark::s_fBuildStringRequired = StringW > 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v6[0] = &v17;
  RtlQueryRegistryValuesEx(3u, &pszStart, &QueryTable, 0LL, 0LL);
  Environment = (PVOID)v6[0];
  *a1 = 0;
  StringCchPrintfW(a1, 592LL, Buffer, v15, Environment);
}
