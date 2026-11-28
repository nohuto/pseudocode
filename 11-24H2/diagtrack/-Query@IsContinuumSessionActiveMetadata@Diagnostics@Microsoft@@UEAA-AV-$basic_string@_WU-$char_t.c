/*
 * XREFs of ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180120260
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x1800BCA24 (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Query(__int64 a1, __int64 a2)
{
  char v4; // al
  char v6; // [rsp+38h] [rbp-9h] BYREF
  __int64 v7; // [rsp+40h] [rbp-1h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp+Fh] BYREF
  void *v9; // [rsp+60h] [rbp+1Fh] BYREF
  int v10; // [rsp+68h] [rbp+27h]
  int v11; // [rsp+6Ch] [rbp+2Bh]
  void *v12; // [rsp+70h] [rbp+2Fh]
  int v13; // [rsp+78h] [rbp+37h]
  int v14; // [rsp+7Ch] [rbp+3Bh]
  char *v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+88h] [rbp+47h]
  int v17; // [rsp+8Ch] [rbp+4Bh]

  v7 = a2;
  if ( (unsigned int)dword_180466348 > 5
    && (qword_180466358 & 0x402) != 0
    && (qword_180466360 & 0x402) == qword_180466360 )
  {
    v4 = *(_BYTE *)(a1 + 64);
    v17 = 0;
    v6 = v4;
    v16 = 1;
    v15 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v9 = off_180466350;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v10 = *(unsigned __int16 *)off_180466350;
    v12 = &unk_180402882;
    v14 = 1;
    v11 = 2;
    v13 = 62;
    LODWORD(v7) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  std::_Integral_to_string<wchar_t,int>(a2, *(unsigned __int8 *)(a1 + 64));
  return a2;
}
