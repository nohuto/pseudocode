/*
 * XREFs of ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180143AA4
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18006A100 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x180143A20 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

unsigned __int64 __fastcall JsonPushBackReserve(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int *v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // r12
  size_t v11; // r8
  unsigned int v12; // esi
  int *v13; // r13
  int v14; // eax
  int *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int *v18; // r8
  __int64 v20; // [rsp+68h] [rbp+10h]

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
  v20 = *(unsigned int *)(a3 + 8);
  v11 = 2 * v20;
  v12 = v10 + ((unsigned __int64)(2 * v20 + 15) >> 2) + (((unsigned __int64)v9 + 3) >> 2);
  if ( v12 <= (unsigned int)v10 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *(_DWORD *)(a1 + 12) < v12 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(a1, v12);
    v11 = 2 * v20;
  }
  *(_DWORD *)(a1 + 8) = v12;
  v13 = *(int **)a1;
  v14 = (v20 ^ *(_DWORD *)(*(_QWORD *)a1 + 4 * v10 + 4)) & 0xFFFFFF;
  v13[v10] = 0;
  v13[v10 + 1] ^= v14;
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
  v18[v17] = v10;
  return *(_QWORD *)a1
       + 4 * v10
       + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)a1 + 4 * v10 + 4) & 0xFFFFFF) + 15) >> 2);
}
