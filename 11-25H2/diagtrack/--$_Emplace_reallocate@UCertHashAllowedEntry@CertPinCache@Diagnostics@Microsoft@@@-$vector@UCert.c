/*
 * XREFs of ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F2AC4
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x180016338 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate_at_least_helper@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@AEAV?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@0@AEA_K@Z @ 0x1801C67DC (--$_Allocate_at_least_helper@V-$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802F0834 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802F2C04 (--$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$allocator.c)
 *     ??$construct@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@1@QEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802F2C48 (--$construct@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@-$_Default_allocat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // r15
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 result; // rax
  char *v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]
  __int64 v22; // [rsp+80h] [rbp+18h]
  __int64 v23; // [rsp+88h] [rbp+20h]

  v22 = a3;
  v5 = a2 - *a1;
  v6 = (a1[1] - *a1) >> 5;
  v7 = 0x7FFFFFFFFFFFFFFLL;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  v21 = v7;
  v20 = v7;
  v11 = (char *)std::_Allocate_at_least_helper<std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
                  v9,
                  (unsigned __int64 *)&v20);
  v13 = (__int64)v11;
  v19 = v11;
  v14 = (__int64)&v11[v5 & 0xFFFFFFFFFFFFFFE0uLL];
  v23 = v14 + 32;
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>::construct<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
      v12,
      v14,
      v22);
    v20 = v14;
    v15 = a1[1];
    v16 = v13;
    v17 = *a1;
    if ( a2 != v15 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *>(v17, a2, v13);
      v20 = v13;
      v16 = v14 + 32;
      v15 = a1[1];
      v17 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *>(v17, v15, v16);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL));
    }
    *a1 = v13;
    a1[1] = v13 + 32 * v8;
    a1[2] = v13 + 32 * v7;
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(v20, v23);
    std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)(32 * v21));
    throw;
  }
  return result;
}
