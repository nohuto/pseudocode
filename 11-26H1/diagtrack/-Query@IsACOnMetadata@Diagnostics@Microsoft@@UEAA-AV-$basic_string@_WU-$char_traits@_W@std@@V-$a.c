/*
 * XREFs of ?Query@IsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800FB2A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x1800FB4C0 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsACOnMetadata::Query(_BYTE *a1, __int64 a2)
{
  _WORD *v4; // r9
  unsigned int v5; // r8d
  char v7; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-4Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  void *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+54h] [rbp-2Ch]
  void *v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  char *v16; // [rsp+68h] [rbp-18h]
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF

  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v7 = a1[16];
    v16 = &v7;
    v17 = 1LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 1026LL;
    UserData = off_1804793C0;
    v11 = *(unsigned __int16 *)off_1804793C0;
    v12 = 2;
    v13 = &unk_180411FA5;
    v14 = 32;
    v15 = 1;
    v8 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v4 = (_WORD *)&v17 + 1;
  v5 = (unsigned __int8)a1[16];
  do
  {
    *--v4 = v5 % 0xA + 48;
    v5 /= 0xAu;
  }
  while ( v5 );
  std::wstring::wstring(a2, v4, (char *)&v17 + 2);
  return a2;
}
