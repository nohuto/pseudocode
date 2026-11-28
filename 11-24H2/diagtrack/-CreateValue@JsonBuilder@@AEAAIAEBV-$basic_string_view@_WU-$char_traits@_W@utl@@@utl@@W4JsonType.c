/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004EA80
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_3_::_lambda_1_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x18004D42C (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_3_--_lambda_1_--operator().c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(char **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned __int64 v5; // r12
  unsigned int v6; // esi
  unsigned int v8; // ecx
  size_t v9; // r13
  char *v10; // r15
  size_t v11; // r9
  __int64 v12; // rbp
  unsigned int v13; // ebx
  SIZE_T v14; // r14
  unsigned int v15; // ecx
  unsigned int v16; // esi
  __int64 v17; // r8
  int v18; // ecx
  char *v19; // rbx
  char *v20; // rdx
  char *v21; // rdx
  char *v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  HANDLE ProcessHeap; // rax
  DWORD v27; // edx
  void *v28; // rcx
  char *i; // rax
  DWORD dwFlags[2]; // [rsp+20h] [rbp-58h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-58h]
  unsigned int v32; // [rsp+28h] [rbp-50h]

  v5 = (unsigned __int64)a2[1];
  v6 = a3;
  if ( v5 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v8 = *((_DWORD *)a1 + 2);
  v9 = 8LL;
  if ( a3 < 0xFE )
    v9 = a4;
  v10 = *a1;
  v32 = v8;
  v11 = 2LL * (unsigned int)v5;
  v12 = v8 + (unsigned int)((v11 + 15) >> 2);
  v13 = v12 + ((v9 + 3) >> 2);
  if ( v13 <= v8 )
    std::_Xlength_error("JsonBuilder - too much data");
  v14 = (SIZE_T)*a1;
  if ( *((_DWORD *)a1 + 3) < v13 )
  {
    if ( v13 <= 0xF )
    {
      v16 = 15;
    }
    else
    {
      _BitScanReverse(&v15, v13);
      v16 = (2 << v15) - 1;
      if ( !(2 << v15) )
      {
        if ( v13 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v16 = -2;
      }
    }
    v14 = 4LL * v16;
    dwFlagsa = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    v27 = dwFlagsa;
    v28 = ProcessHeap;
    if ( v10 )
      goto LABEL_26;
    for ( i = (char *)HeapAlloc(ProcessHeap, dwFlagsa, 4LL * v16); ; i = (char *)HeapReAlloc(v28, v27, v10, v14) )
    {
      v14 = (SIZE_T)i;
      if ( i )
        break;
      std::_Xbad_alloc();
      __debugbreak();
LABEL_26:
      ;
    }
    v8 = v32;
    v11 = 2LL * (unsigned int)v5;
    *((_DWORD *)a1 + 3) = v16;
    v6 = a3;
    *a1 = i;
  }
  *((_DWORD *)a1 + 2) = v13;
  v17 = 4LL * v8;
  v18 = v5 ^ *(_DWORD *)(v17 + v14 + 4);
  *(_DWORD *)(v17 + v14) = 0;
  *(_QWORD *)dwFlags = v17;
  *(_DWORD *)(v17 + v14 + 4) ^= v18 & 0xFFFFFF;
  *(_BYTE *)(v17 + v14 + 7) = v6;
  v19 = *a1;
  v20 = *a2;
  if ( v10 != *a1 && v10 < v20 && v20 < &v10[v17] )
    v20 += v19 - v10;
  memcpy_0((void *)(v14 + v17 + 12), v20, v11);
  if ( v6 >= 0xFE )
  {
    *(_DWORD *)(*(_QWORD *)dwFlags + v14 + 8) = v12;
    v23 = *a1;
    v24 = *(_DWORD *)*a1;
    v25 = (__int64)&(*a1)[4 * v12];
    *(_DWORD *)(v25 + 4) &= 0xFF000000;
    *(_BYTE *)(v25 + 7) = -3;
    *(_DWORD *)v25 = v24;
    *(_DWORD *)v23 = v12;
  }
  else
  {
    v21 = Src;
    *(_DWORD *)(*(_QWORD *)dwFlags + v14 + 8) = v9;
    if ( Src )
    {
      if ( v10 != v19 && v10 < Src && Src < &v10[*(_QWORD *)dwFlags] )
        v21 = &Src[v19 - v10];
      memcpy_0(&(*a1)[4 * v12], v21, v9);
    }
  }
  return v32;
}
