/*
 * XREFs of ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180055AD0
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180056CD0 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x18011A784 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

unsigned __int64 __fastcall JsonPushBackReserve(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int *v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // r13
  size_t v11; // r8
  unsigned int v12; // edi
  int *v13; // r12
  int v14; // eax
  int *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  int *v18; // rdx
  unsigned int v20; // [rsp+78h] [rbp+20h]

  if ( *(_QWORD *)a2 != a1 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)a1);
  v8 = *(int **)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 4LL * *(unsigned int *)(a2 + 8) + 7) < 0xFEu )
    __int2c();
  v9 = 2 * a4;
  if ( *(_QWORD *)(a3 + 8) > 0xFFFFFFuLL )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( v9 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v10 = *(unsigned int *)(a1 + 8);
  v20 = *(_DWORD *)(a3 + 8);
  v11 = 2LL * v20;
  v12 = v10 + ((v11 + 15) >> 2) + (((unsigned __int64)v9 + 3) >> 2);
  if ( v12 <= (unsigned int)v10 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(a1 + 12) < v12 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(a1, v12);
    v11 = 2LL * v20;
  }
  *(_DWORD *)(a1 + 8) = v12;
  v13 = *(int **)a1;
  v14 = *(_DWORD *)(*(_QWORD *)a1 + 4 * v10 + 4);
  v13[v10] = 0;
  v13[v10 + 1] ^= (v20 ^ v14) & 0xFFFFFF;
  HIBYTE(v13[v10 + 1]) = -11;
  v15 = *(int **)a3;
  if ( v8 != *(int **)a1 && v8 < v15 && v15 < &v8[v10] )
    v15 = (int *)((char *)v15 + *(_QWORD *)a1 - (_QWORD)v8);
  memcpy_0(&v13[v10 + 3], v15, v11);
  v13[v10 + 2] = v9;
  v16 = *(unsigned int *)(a2 + 8);
  v17 = *(unsigned int *)(*(_QWORD *)a1 + 4 * v16 + 8);
  *(_DWORD *)(*(_QWORD *)a1 + 4 * v16 + 8) = v10;
  v18 = *(int **)a1;
  v18[v10] = *(_DWORD *)(*(_QWORD *)a1 + 4 * v17);
  v18[(unsigned int)v17] = v10;
  return *(_QWORD *)a1
       + 4 * v10
       + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)a1 + 4 * v10 + 4) & 0xFFFFFF) + 15) >> 2);
}
