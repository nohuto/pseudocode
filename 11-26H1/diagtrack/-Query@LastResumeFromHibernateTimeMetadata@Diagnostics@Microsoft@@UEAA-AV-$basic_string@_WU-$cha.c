/*
 * XREFs of ?Query@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180168570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180236A14 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Query(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+40h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp+Fh] BYREF
  void *v7; // [rsp+60h] [rbp+1Fh] BYREF
  int v8; // [rsp+68h] [rbp+27h]
  int v9; // [rsp+6Ch] [rbp+2Bh]
  void *v10; // [rsp+70h] [rbp+2Fh]
  int v11; // [rsp+78h] [rbp+37h]
  int v12; // [rsp+7Ch] [rbp+3Bh]
  __int64 *v13; // [rsp+80h] [rbp+3Fh]
  __int64 v14; // [rsp+88h] [rbp+47h]

  v5 = a2;
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    EventDescriptor.Keyword = 1026LL;
    v13 = &v5;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v7 = off_1804793C0;
    v14 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v8 = *(unsigned __int16 *)off_1804793C0;
    v10 = &unk_180412606;
    v9 = 2;
    v11 = 74;
    v12 = 1;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v7);
  }
  std::_Integral_to_string<wchar_t,unsigned __int64>(a2, *(_QWORD *)(a1 + 64));
  return a2;
}
