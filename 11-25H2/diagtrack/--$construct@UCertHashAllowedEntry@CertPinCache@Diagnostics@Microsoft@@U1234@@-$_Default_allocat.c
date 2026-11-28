/*
 * XREFs of ??$construct@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@1@QEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1802F2C48
 * Callers:
 *     ??$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@?$vector@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802F2AC4 (--$_Emplace_reallocate@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@-$vector@UCert.c)
 *     ??$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@std@@@std@@YAPEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@@0@@Z @ 0x1802F2C04 (--$_Uninitialized_move@PEAUCertHashAllowedEntry@CertPinCache@Diagnostics@Microsoft@@V-$allocator.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>>::construct<Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry,Microsoft::Diagnostics::CertPinCache::CertHashAllowedEntry>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  char result; // al

  v3 = *a3;
  v4 = a3[2];
  v5 = a3[1];
  a3[2] = 0LL;
  a3[1] = 0LL;
  *a3 = 0LL;
  *(_QWORD *)a2 = v3;
  *(_QWORD *)(a2 + 8) = v5;
  *(_QWORD *)(a2 + 16) = v4;
  result = *((_BYTE *)a3 + 24);
  *(_BYTE *)(a2 + 24) = result;
  return result;
}
