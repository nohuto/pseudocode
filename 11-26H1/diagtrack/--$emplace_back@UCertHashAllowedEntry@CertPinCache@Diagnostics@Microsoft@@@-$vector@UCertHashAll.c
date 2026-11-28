/*
 * XREFs of ??$emplace_back@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x18031537C
 * Callers:
 *     ?IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z @ 0x1801093E0 (-IsCertAllowed@CertPinCache@Diagnostics@Microsoft@@QEAA_NAEBU_CERT_CONTEXT@@@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1801C142C (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::emplace_back<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // r10
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx

  v2 = a1[1];
  if ( v2 == a1[2] )
    return std::vector<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>::_Emplace_reallocate<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
             a1,
             a1[1],
             (__int64 *)a2);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(_QWORD *)a2;
  *(_QWORD *)(a2 + 16) = 0LL;
  v6 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)v2 = v5;
  *(_QWORD *)(v2 + 8) = v6;
  *(_QWORD *)(v2 + 16) = v4;
  *(_BYTE *)(v2 + 24) = *(_BYTE *)(a2 + 24);
  v7 = a1[1];
  a1[1] = v7 + 32;
  return v7;
}
