/*
 * XREFs of ?ComputeHash@UtcJsonEtwReader@@AEAA_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x18011A680
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A5A4 (-PushBackPartAHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18011A604 (-PushBackPartCHash@UtcJsonEtwReader@@AEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z @ 0x18008FE40 (-Hash128@SpookyHash@@SAXPEBX_KPEA_K2@Z.c)
 *     ?GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ @ 0x18011A720 (-GetPrivacyKeyManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVPrivacyKeyManager@23@XZ.c)
 */

unsigned __int64 __fastcall UtcJsonEtwReader::ComputeHash(__int64 a1, __m128i *a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rbx
  char *v6; // xmm0_8
  unsigned __int64 result; // rax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(v2) = *(_DWORD *)(a1 + 332);
  if ( !(_DWORD)v2 )
  {
    v2 = *(_QWORD *)(a1 + 48)
       / (600000000
        * (unsigned __int64)*((unsigned int *)Microsoft::Diagnostics::LifetimeManager::GetPrivacyKeyManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
                            + 2));
    *(_DWORD *)(a1 + 332) = v2;
  }
  v5 = a2->m128i_i64[0];
  v6 = (char *)_mm_srli_si128(*a2, 8).m128i_u64[0];
  v9 = (unsigned int)v2;
  v8 = (unsigned int)v2;
  SpookyHash::Hash128(v6, v5, &v8, &v9);
  result = v8;
  if ( v5 < 0x10 )
    return v8 >> (63 - 4 * (unsigned __int8)v5);
  return result;
}
