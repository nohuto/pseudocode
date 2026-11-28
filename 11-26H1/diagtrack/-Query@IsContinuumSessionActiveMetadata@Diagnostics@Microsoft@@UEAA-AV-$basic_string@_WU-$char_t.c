/*
 * XREFs of ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FB160
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800FB41C (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Query(__int64 a1, __int64 a2)
{
  char v5; // [rsp+38h] [rbp-9h] BYREF
  __int64 v6; // [rsp+40h] [rbp-1h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp+Fh] BYREF
  void *v8; // [rsp+60h] [rbp+1Fh] BYREF
  int v9; // [rsp+68h] [rbp+27h]
  int v10; // [rsp+6Ch] [rbp+2Bh]
  void *v11; // [rsp+70h] [rbp+2Fh]
  int v12; // [rsp+78h] [rbp+37h]
  int v13; // [rsp+7Ch] [rbp+3Bh]
  char *v14; // [rsp+80h] [rbp+3Fh]
  __int64 v15; // [rsp+88h] [rbp+47h]

  v6 = a2;
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v5 = *(_BYTE *)(a1 + 64);
    v15 = 1LL;
    v14 = &v5;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v8 = off_1804793C0;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *(unsigned __int16 *)off_1804793C0;
    v11 = &unk_180412787;
    v13 = 1;
    v10 = 2;
    v12 = 62;
    LODWORD(v6) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v8);
  }
  std::_Integral_to_string<wchar_t,int>(a2, *(unsigned __int8 *)(a1 + 64));
  return a2;
}
