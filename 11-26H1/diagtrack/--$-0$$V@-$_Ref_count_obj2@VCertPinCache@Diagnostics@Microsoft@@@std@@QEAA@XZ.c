/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801DC130
 * Callers:
 *     ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DC09C (--0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE714 (--0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>::`vftable';
  memset_0((void *)(a1 + 16), 0, 0x78uLL);
  Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher((BCRYPT_ALG_HANDLE *)(a1 + 16));
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  return a1;
}
