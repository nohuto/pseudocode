/*
 * XREFs of ??1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F09FC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802F1150 (-_Destroy@-$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802F0834 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 */

void __fastcall Microsoft::Diagnostics::CertPinCache::~CertPinCache(Microsoft::Diagnostics::CertPinCache *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
      v2,
      *((_QWORD *)this + 7));
    std::_Deallocate<16,0>(
      *((char **)this + 6),
      (const struct std::nothrow_t *)((*((_QWORD *)this + 8) - *((_QWORD *)this + 6)) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher(this);
}
