/*
 * XREFs of ?QueryDiskData@IdleDiskResource@Diagnostics@Microsoft@@AEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180077D8C
 * Callers:
 *     ?QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180077D80 (-QueryData@IdleDiskResource@Diagnostics@Microsoft@@UEAAJAEAV-$vector@UIdleSample@Diagnostics@Mic.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@?$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V?$allocator@UtagDIAGNOSTIC_COLLECTION_STATE@@@std@@@std@@QEAAAEAUtagDIAGNOSTIC_COLLECTION_STATE@@$$QEAU2@@Z @ 0x18027E240 (--$emplace_back@UtagDIAGNOSTIC_COLLECTION_STATE@@@-$vector@UtagDIAGNOSTIC_COLLECTION_STATE@@V-$a.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDiskResource::QueryDiskData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  const char *v8; // r9
  __int64 result; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-A8h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-A0h] BYREF
  int OutBuffer; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v13[28]; // [rsp+64h] [rbp-84h] BYREF
  __int64 v14; // [rsp+80h] [rbp-68h]
  __int64 v15; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v6 = 0LL;
  try
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)(a1 + 56);
      if ( v6 >= (*(_QWORD *)(a1 + 64) - v7) >> 3 )
        return 0LL;
      OutBuffer = 0;
      memset_0(v13, 0, 0x54uLL);
      BytesReturned = 0;
      if ( !DeviceIoControl(*(HANDLE *)(v7 + 8 * v6), 0x70020u, 0LL, 0, &OutBuffer, 0x58u, &BytesReturned, 0LL) )
        break;
      v11[0] = v14;
      v11[1] = v15;
      std::vector<tagDIAGNOSTIC_COLLECTION_STATE>::emplace_back<tagDIAGNOSTIC_COLLECTION_STATE>(a2, v11);
      ++v6;
    }
    result = wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x6A,
               (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
               v8);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlediskresource.cpp",
                           a4);
  }
  return result;
}
