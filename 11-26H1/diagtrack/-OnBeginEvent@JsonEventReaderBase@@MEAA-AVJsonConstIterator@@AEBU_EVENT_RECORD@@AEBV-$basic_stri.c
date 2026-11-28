/*
 * XREFs of ?OnBeginEvent@JsonEventReaderBase@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x180312C10
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

_OWORD *__fastcall JsonEventReaderBase::OnBeginEvent(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  signed __int64 *v6; // rbx
  unsigned int i; // eax
  __int64 v11; // rdx
  _OWORD *result; // rax
  size_t Size; // [rsp+30h] [rbp-40h]
  size_t Sizea; // [rsp+30h] [rbp-40h]
  char *Src; // [rsp+38h] [rbp-38h]
  __int64 v16[2]; // [rsp+40h] [rbp-30h] BYREF
  int v17[4]; // [rsp+50h] [rbp-20h] BYREF
  int v18[4]; // [rsp+60h] [rbp-10h] BYREF

  v6 = *(signed __int64 **)(a1 + 40);
  if ( *(_QWORD *)(a4 + 8) )
  {
    v16[0] = *(_QWORD *)(a1 + 40);
    LODWORD(v16[1]) = 0;
    *(_QWORD *)v17 = L"provider";
    *(_QWORD *)&v17[2] = 8LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      v18,
      (__int64)v6,
      a3,
      (__int64)v16,
      (__int64)v17,
      a4);
  }
  if ( *(_QWORD *)(a5 + 8) )
  {
    *(_QWORD *)v17 = v6;
    v17[2] = 0;
    v16[0] = (__int64)L"event";
    v16[1] = 5LL;
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      v18,
      (__int64)v6,
      a3,
      (__int64)v17,
      (__int64)v16,
      a5);
  }
  if ( a6 )
  {
    *(_QWORD *)v17 = v6;
    v16[0] = (__int64)L"tags";
    v17[2] = 0;
    LODWORD(Size) = 4;
    v16[1] = 4LL;
    JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xF6u, Size, (char *)&a6);
  }
  *(_QWORD *)v17 = v6;
  v16[0] = (__int64)L"time";
  v17[2] = 0;
  LODWORD(Size) = 8;
  v16[1] = 4LL;
  JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xFAu, Size, (char *)(a1 + 48));
  if ( *(_BYTE *)(a3 + 44) )
  {
    *(_QWORD *)v17 = v6;
    v17[2] = 0;
    v16[0] = (__int64)L"level";
    LODWORD(Sizea) = 1;
    v16[1] = 5LL;
    JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xF6u, Sizea, (char *)(a3 + 44));
  }
  if ( *(_QWORD *)(a3 + 48) )
  {
    *(_QWORD *)v17 = v6;
    v17[2] = 0;
    v16[0] = (__int64)L"keyword";
    LODWORD(Sizea) = 8;
    v16[1] = 7LL;
    JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xF6u, Sizea, (char *)(a3 + 48));
  }
  if ( *(_WORD *)(a3 + 46) )
  {
    *(_QWORD *)v17 = v6;
    v17[2] = 0;
    v16[0] = (__int64)L"task";
    LODWORD(Sizea) = 2;
    v16[1] = 4LL;
    JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xF6u, Sizea, (char *)(a3 + 46));
  }
  if ( *(_BYTE *)(a3 + 45) )
  {
    *(_QWORD *)v17 = v6;
    v17[2] = 0;
    v16[0] = (__int64)L"opcode";
    LODWORD(Sizea) = 1;
    v16[1] = 6LL;
    JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xF6u, Sizea, (char *)(a3 + 45));
  }
  if ( *(_DWORD *)(a3 + 64) || *(_DWORD *)(a3 + 68) || *(_DWORD *)(a3 + 72) || *(_DWORD *)(a3 + 76) )
  {
    *(_QWORD *)v17 = v6;
    v17[2] = 0;
    v16[0] = (__int64)L"activity";
    LODWORD(Sizea) = 16;
    v16[1] = 8LL;
    JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xFBu, Sizea, (char *)(a3 + 64));
  }
  for ( i = 0; i != *(unsigned __int16 *)(a3 + 84); ++i )
  {
    v11 = *(_QWORD *)(a3 + 88);
    if ( *(_WORD *)(v11 + 16LL * i + 2) == 1 && *(_WORD *)(v11 + 16LL * i + 6) == 16 )
    {
      *(_QWORD *)v17 = v6;
      v16[0] = (__int64)L"relatedActivity";
      Src = *(char **)(v11 + 16LL * i + 8);
      v17[2] = 0;
      LODWORD(Sizea) = 16;
      v16[1] = 15LL;
      JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xFBu, Sizea, Src);
      break;
    }
  }
  *(_QWORD *)v17 = v6;
  v17[2] = 0;
  v16[0] = (__int64)L"data";
  LODWORD(Sizea) = 0;
  v16[1] = 4LL;
  JsonBuilder::AddValue(v6, v18, 0, (__int64)v17, (char **)v16, 0xFFu, Sizea, 0LL);
  result = a2;
  *a2 = *(_OWORD *)v18;
  return result;
}
