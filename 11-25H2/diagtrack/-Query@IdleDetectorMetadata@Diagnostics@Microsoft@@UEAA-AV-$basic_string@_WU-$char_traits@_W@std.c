/*
 * XREFs of ?Query@IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDetectorMetadata::Query(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // [rsp+40h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp+Fh] BYREF
  void *v7; // [rsp+60h] [rbp+1Fh] BYREF
  int v8; // [rsp+68h] [rbp+27h]
  int v9; // [rsp+6Ch] [rbp+2Bh]
  void *v10; // [rsp+70h] [rbp+2Fh]
  int v11; // [rsp+78h] [rbp+37h]
  int v12; // [rsp+7Ch] [rbp+3Bh]
  unsigned __int64 *v13; // [rsp+80h] [rbp+3Fh]
  int v14; // [rsp+88h] [rbp+47h]
  int v15; // [rsp+8Ch] [rbp+4Bh]

  v5 = a2;
  v3 = *(_QWORD *)(a1 + 240);
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x402) != 0
    && (qword_1804643C8 & 0x402) == qword_1804643C8 )
  {
    v15 = 0;
    v13 = &v5;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v7 = off_1804643B8;
    EventDescriptor.Keyword = 1026LL;
    v5 = v3;
    v14 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v8 = *(unsigned __int16 *)off_1804643B8;
    v10 = &unk_1804006FC;
    v9 = 2;
    v11 = 51;
    v12 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v7);
  }
  std::to_wstring(a2, v3);
  return a2;
}
