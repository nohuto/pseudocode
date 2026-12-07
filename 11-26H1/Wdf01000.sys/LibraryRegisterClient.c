/*
 * XREFs of LibraryRegisterClient
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     FxLibraryCommonRegisterClient
 *     LibraryLogEvent
 *     RtlStringCchPrintfW
 *     WdfBindClientHelper
 */

__int64 __fastcall LibraryRegisterClient(
        _WDF_BIND_INFO *Info,
        _WDF_DRIVER_GLOBALS **WdfDriverGlobalsParam,
        _CLIENT_INFO **Context)
{
  _CLIENT_INFO *v6; // rbp
  int v7; // edi
  int v8; // esi
  __int64 result; // rax
  unsigned int RawDataBuf; // [rsp+20h] [rbp-F8h]
  unsigned int RawDataLen; // [rsp+28h] [rbp-F0h]
  unsigned int Minor; // [rsp+30h] [rbp-E8h]
  unsigned int rawData[4]; // [rsp+40h] [rbp-D8h] BYREF
  wchar_t insertString[72]; // [rsp+50h] [rbp-C8h] BYREF

  if ( WdfLdrDbgPrintOn )
  {
    DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
    DbgPrintEx(0x65u, 0, "LibraryRegisterClient: enter\n");
  }
  v6 = *Context;
  *Context = 0LL;
  v7 = WdfBindClientHelper(Info, WdfLibraryInfo.Version.Major, WdfLibraryInfo.Version.Minor);
  if ( v7 >= 0 )
  {
    result = FxLibraryCommonRegisterClient(Info, WdfDriverGlobalsParam, v6);
    if ( (int)result >= 0 )
    {
      *Context = (_CLIENT_INFO *)&(*WdfDriverGlobalsParam)[-8];
      *(_QWORD *)&(*WdfDriverGlobalsParam)[-3].DriverName[8] = Info;
    }
  }
  else
  {
    Minor = WdfLibraryInfo.Version.Minor;
    RawDataLen = WdfLibraryInfo.Version.Major;
    RawDataBuf = Info->Version.Minor;
    v8 = RtlStringCchPrintfW(
           insertString,
           0x46uLL,
           L"Driver Version: %d.%d Kmdf Lib. Version: %d.%d",
           Info->Version.Major,
           RawDataBuf,
           RawDataLen,
           Minor);
    if ( v8 >= 0 )
    {
      rawData[0] = Info->Version.Major;
      rawData[1] = Info->Version.Minor;
      rawData[2] = WdfLibraryInfo.Version.Major;
      rawData[3] = WdfLibraryInfo.Version.Minor;
      LibraryLogEvent(FxLibraryGlobals.DriverObject, -2147024895, v7, insertString, rawData, 0x10u);
    }
    else if ( WdfLdrDbgPrintOn )
    {
      DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
      DbgPrintEx(0x65u, 0, "ERROR: RtlStringCchPrintfW failed with Status 0x%x\n", v8);
    }
    return (unsigned int)v7;
  }
  return result;
}
