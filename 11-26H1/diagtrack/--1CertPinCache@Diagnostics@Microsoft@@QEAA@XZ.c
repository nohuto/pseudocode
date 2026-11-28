/*
 * XREFs of ??1CertPinCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x18031354C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180313CA0 (-_Destroy@-$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED360 (--$_Destroy_range@V-$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@.c)
 */

void __fastcall Microsoft::Diagnostics::CertPinCache::~CertPinCache(Microsoft::Diagnostics::CertPinCache *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>(
      v2,
      *((__int64 **)this + 13));
    std::_Deallocate<16>(
      *((void **)this + 12),
      (struct std::nothrow_t *)((*((_QWORD *)this + 14) - *((_QWORD *)this + 12)) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  Microsoft::Diagnostics::Sha256Hasher::~Sha256Hasher(this);
}
