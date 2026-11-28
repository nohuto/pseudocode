/*
 * XREFs of ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1802D82B4
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18016FCF4 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3760 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     StartsWith @ 0x1800DB0C0 (StartsWith.c)
 *     ??$?9_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x180100534 (--$-9_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     GetUncheckedJsonUInt @ 0x1802F14D4 (GetUncheckedJsonUInt.c)
 */

char __fastcall UtcJsonEtwReader::GetPartCAppPublisherInfo(__int64 a1, char **a2, __int128 *a3)
{
  __int128 v6; // xmm0
  char *v7; // rax
  unsigned __int16 v8; // bx
  signed __int64 *v9; // rsi
  _OWORD *v10; // rdi
  __int64 v11; // r9
  _QWORD *v12; // r10
  int v13; // ecx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  int v17[4]; // [rsp+50h] [rbp-10h] BYREF
  int Src; // [rsp+A8h] [rbp+48h] BYREF

  v15 = (__int64)L"App";
  v16 = 3LL;
  if ( StartsWith((__int64)a3, (__int64)&v15)
    && (v6 = *a3,
        v16 = 14LL,
        v15 = (__int64)L"AppSessionGuid",
        *(_OWORD *)v17 = v6,
        utl::operator!=<wchar_t,utl::char_traits<wchar_t>>(v17, (__int64)&v15))
    || (v16 = 9LL, v15 = (__int64)L"TargetApp", LOBYTE(v7) = StartsWith((__int64)a3, (__int64)&v15), (_BYTE)v7) )
  {
    v7 = *a2;
    v8 = 3;
    if ( !*a2 || (v8 = *((_WORD *)v7 + 72)) != 0 )
    {
      v9 = *(signed __int64 **)(a1 + 40);
      if ( *(_DWORD *)(a1 + 160) )
      {
        v10 = (_OWORD *)(a1 + 152);
      }
      else
      {
        v15 = (__int64)L"app";
        v16 = 3LL;
        JsonBuilder::AddValue(v9, v17, 0, a1 + 120, (char **)&v15, 0xFFu, 0, 0LL);
        v10 = (_OWORD *)(a1 + 152);
        *v10 = *(_OWORD *)v17;
      }
      v16 = 4LL;
      v15 = (__int64)L"is1P";
      JsonBuilder::find<>(v9, v17, (__int64)v10, (__int64)&v15);
      if ( v17[2] )
      {
        LOWORD(v7) = GetUncheckedJsonUInt(**(_QWORD **)v17 + 4LL * (unsigned int)v17[2]);
        v13 = (unsigned __int16)v7 >> 2;
        if ( v13 != 2 )
        {
          LOBYTE(v7) = v8;
          if ( v13 != v8 )
          {
            if ( v8 == 2 || !v13 )
            {
              v7 = JsonValue::Data((JsonValue *)(*v12 + 4 * v11), 0LL);
              *(_WORD *)v7 = 4 * v8;
            }
            if ( v8 == 3 )
            {
              v7 = JsonValue::Data((JsonValue *)(*v12 + 4 * v11), 0LL);
              *(_WORD *)v7 = 12;
            }
          }
        }
      }
      else
      {
        Src = 4 * v8;
        v15 = (__int64)L"is1P";
        v16 = 4LL;
        LOBYTE(v7) = (unsigned __int8)JsonBuilder::AddValue(
                                        v9,
                                        v17,
                                        0,
                                        (__int64)v10,
                                        (char **)&v15,
                                        0xF7u,
                                        4u,
                                        (char *)&Src);
      }
    }
  }
  return (char)v7;
}
