/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED360
 * Callers:
 *     ?_Change_array@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@_K1@Z @ 0x1801EB22C (-_Change_array@-$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$allocator@U.c)
 *     ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED2E8 (--$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$allocator.c)
 *     ??1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031354C (--1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1_Reallocation_guard@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1803153E4 (--1_Reallocation_guard@-$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$all.c)
 * Callees:
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = std::vector<enum gsl::byte>::_Tidy(v3);
      v3 += 4;
    }
    while ( v3 != a2 );
  }
  return result;
}
