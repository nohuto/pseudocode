/*
 * XREFs of ?Query@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011C430
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x1800BE19C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Query(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+40h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp+Fh] BYREF
  void *v8; // [rsp+60h] [rbp+1Fh] BYREF
  int v9; // [rsp+68h] [rbp+27h]
  int v10; // [rsp+6Ch] [rbp+2Bh]
  void *v11; // [rsp+70h] [rbp+2Fh]
  int v12; // [rsp+78h] [rbp+37h]
  int v13; // [rsp+7Ch] [rbp+3Bh]
  __int64 *v14; // [rsp+80h] [rbp+3Fh]
  int v15; // [rsp+88h] [rbp+47h]
  int v16; // [rsp+8Ch] [rbp+4Bh]

  v6 = a2;
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x402) != 0
    && (qword_1804643C8 & 0x402) == qword_1804643C8 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    v16 = 0;
    v6 = v4;
    EventDescriptor.Keyword = 1026LL;
    v14 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v8 = off_1804643B8;
    v15 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *(unsigned __int16 *)off_1804643B8;
    v11 = &unk_18040056C;
    v10 = 2;
    v12 = 74;
    v13 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v8);
  }
  std::to_wstring(a2, *(_QWORD *)(a1 + 64));
  return a2;
}
