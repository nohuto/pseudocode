/*
 * XREFs of ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802F42E4
 * Callers:
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F41A4 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802F1F14 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$construct@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@1@QEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802F4328 (--$construct@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@-$_Default_allocat.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>::construct<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        a1,
        a3,
        v4);
      a3 += 32LL;
      v4 = v5 + 32;
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(a3, a3);
  return a3;
}
