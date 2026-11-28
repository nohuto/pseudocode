/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180143908
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18006A100 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1800BCEB0 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014382C (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18014388C (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x1800AF250 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x1801439B4 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(__int64 a1, __m128i *a2)
{
  unsigned __int64 v2; // rax
  struct Microsoft::Diagnostics::PrivacyKeyManager *PrivacyKeyManager; // rax
  unsigned int v6; // eax
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rbx
  char *v9; // xmm0_8
  unsigned __int64 result; // rax
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v2) = *(_DWORD *)(a1 + 332);
  if ( !(_DWORD)v2 )
  {
    PrivacyKeyManager = Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v6 = std::_Atomic_storage<unsigned long,4>::load((unsigned int *)PrivacyKeyManager + 2);
    v2 = v7 / (600000000 * (unsigned __int64)v6);
    *(_DWORD *)(a1 + 332) = v2;
  }
  v8 = a2->m128i_i64[0];
  v9 = (char *)_mm_srli_si128(*a2, 8).m128i_u64[0];
  v12 = (unsigned int)v2;
  v11 = (unsigned int)v2;
  SpookyHash::Hash128(v9, v8, &v11, &v12);
  result = v11;
  if ( v8 < 0x10 )
    return v11 >> (63 - 4 * (unsigned __int8)v8);
  return result;
}
