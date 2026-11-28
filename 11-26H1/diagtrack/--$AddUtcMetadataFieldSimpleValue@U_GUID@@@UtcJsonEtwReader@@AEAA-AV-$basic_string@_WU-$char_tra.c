/*
 * XREFs of ??$AddUtcMetadataFieldSimpleValue@U_GUID@@@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBU_GUID@@@Z @ 0x18016EA50
 * Callers:
 *     ?LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@_N1AEBVJsonConstIterator@@AEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@3@@Z @ 0x1801D5B30 (-LookupUtcMetadataFieldValue@UtcJsonEtwReader@@AEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014388C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 */

_QWORD *__fastcall UtcJsonEtwReader::AddUtcMetadataFieldSimpleValue<_GUID>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char **a4,
        char *Src)
{
  char **v5; // r10
  __int64 v6; // rax
  __int64 v7; // r11
  __int64 *v9; // rdx
  size_t Size; // [rsp+30h] [rbp-38h]
  int v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v5 = a4;
  v6 = (__int64)Src;
  v7 = a3;
  if ( *(_DWORD *)(a1 + 324) )
  {
    if ( !Src )
    {
      v6 = _o_terminate(a1);
      __debugbreak();
    }
    *(_QWORD *)v12 = 16LL;
    *(_QWORD *)&v12[2] = v6;
    UtcJsonEtwReader::PushBackPartCHash(a1, v7, v5, (__int128 *)v12);
  }
  else
  {
    LODWORD(Size) = 16;
    JsonBuilder::AddValue(*(signed __int64 **)(a1 + 40), v12, 0, a3, a4, 0xFBu, Size, Src);
  }
  v9 = &qword_180487AD8;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( (unsigned __int64)qword_180487AF0 > 7 )
    v9 = (__int64 *)qword_180487AD8;
  std::wstring::_Construct<2,wchar_t const *>(a2, v9, qword_180487AE8);
  return a2;
}
