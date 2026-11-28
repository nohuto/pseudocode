/*
 * XREFs of ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430
 * Callers:
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180044E98 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@std@@K@Z @ 0x180046194 (-FinalizeBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAS.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180065CC4 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180066880 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_3_::_lambda_1_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x18008BD0C (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_3_--_lambda_1_--operator().c)
 *     ?GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801D72DC (-GetPartCAppPublisherInfo@UtcJsonEtwReader@@AEAAXAEAV-$shared_ptr@$$CBUAppData@Diagnostics@Micro.c)
 * Callees:
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

__int64 __fastcall JsonBuilder::CreateValue(char **a1, char **a2, unsigned int a3, unsigned int a4, char *Src)
{
  unsigned __int64 v5; // rsi
  size_t v9; // rbp
  char *v10; // rdi
  __int64 v11; // r15
  size_t v12; // r8
  unsigned int v13; // r13d
  char *v14; // rdx
  __int64 v15; // r13
  int v16; // ecx
  char *v17; // rsi
  char *v18; // r9
  char *v19; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rax
  char *v23; // rdx
  int v24; // eax
  __int64 v25; // rcx
  HANDLE ProcessHeap; // rax
  char *v27; // rax
  DWORD dwFlags[2]; // [rsp+20h] [rbp-48h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-48h]
  unsigned int v30; // [rsp+28h] [rbp-40h]
  __int64 dwBytes; // [rsp+30h] [rbp-38h]
  int v32; // [rsp+78h] [rbp+10h]

  v5 = (unsigned __int64)a2[1];
  if ( v5 > 0xFFFFFF )
    std::_Xlength_error("JsonBuilder - cchName too large");
  if ( a4 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v9 = 8LL;
  v10 = *a1;
  if ( a3 < 0xFE )
    v9 = a4;
  v11 = *((unsigned int *)a1 + 2);
  v12 = 2LL * (unsigned int)v5;
  v13 = v11 + ((v12 + 15) >> 2) + ((v9 + 3) >> 2);
  v30 = v11 + ((v12 + 15) >> 2);
  if ( v13 <= (unsigned int)v11 )
    std::_Xlength_error("JsonBuilder - too much data");
  v14 = *a1;
  *(_QWORD *)dwFlags = *a1;
  if ( *((_DWORD *)a1 + 3) < v13 )
  {
    if ( v13 <= 0xF )
    {
      v22 = 15LL;
    }
    else
    {
      _BitScanReverse(&v21, v13);
      v22 = (unsigned int)((2 << v21) - 1);
      v32 = (2 << v21) - 1;
      if ( 2 << v21 )
      {
LABEL_22:
        dwBytes = 4 * v22;
        dwFlagsa = *((_BYTE *)a1 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( v10 )
          v27 = (char *)HeapReAlloc(ProcessHeap, dwFlagsa, v10, dwBytes);
        else
          v27 = (char *)HeapAlloc(ProcessHeap, dwFlagsa, dwBytes);
        *(_QWORD *)dwFlags = v27;
        v14 = v27;
        if ( !v27 )
        {
          std::_Xbad_alloc();
          __debugbreak();
        }
        v12 = 2LL * (unsigned int)v5;
        *((_DWORD *)a1 + 3) = v32;
        *a1 = v14;
        goto LABEL_7;
      }
      if ( v13 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v22 = 4294967294LL;
    }
    v32 = v22;
    goto LABEL_22;
  }
LABEL_7:
  *((_DWORD *)a1 + 2) = v13;
  v15 = 4 * v11;
  v16 = v5 ^ *(_DWORD *)&v14[4 * v11 + 4];
  *(_DWORD *)&v14[v15] = 0;
  *(_DWORD *)&v14[v15 + 4] ^= v16 & 0xFFFFFF;
  v14[v15 + 7] = a3;
  v17 = *a1;
  v18 = *a2;
  if ( v10 != *a1 && v10 < v18 && v18 < &v10[v15] )
    v18 += v17 - v10;
  memcpy_0(&v14[v15 + 12], v18, v12);
  if ( a3 >= 0xFE )
  {
    *(_DWORD *)(*(_QWORD *)dwFlags + v15 + 8) = v30;
    v23 = *a1;
    v24 = *(_DWORD *)*a1;
    v25 = (__int64)&(*a1)[4 * v30];
    *(_DWORD *)(v25 + 4) &= 0xFF000000;
    *(_BYTE *)(v25 + 7) = -3;
    *(_DWORD *)v25 = v24;
    *(_DWORD *)v23 = v30;
  }
  else
  {
    v19 = Src;
    *(_DWORD *)(*(_QWORD *)dwFlags + v15 + 8) = v9;
    if ( Src )
    {
      if ( v10 != v17 && v10 < Src && Src < &v10[v15] )
        v19 = &Src[v17 - v10];
      memcpy_0(&(*a1)[4 * v30], v19, v9);
    }
  }
  return (unsigned int)v11;
}
