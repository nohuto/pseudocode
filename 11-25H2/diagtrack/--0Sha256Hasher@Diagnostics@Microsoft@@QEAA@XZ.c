/*
 * XREFs of ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D8668
 * Callers:
 *     ??$_Construct_in_place@VCertPinCache@Diagnostics@Microsoft@@$$V@std@@YAXAEAVCertPinCache@Diagnostics@Microsoft@@@Z @ 0x180197E78 (--$_Construct_in_place@VCertPinCache@Diagnostics@Microsoft@@$$V@std@@YAXAEAVCertPinCache@Diagnos.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D79E8 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B9F24 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802DC438 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x180190C54 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 *     ?CloseCryptProvider@wilp@@YAXPEAX@Z @ 0x1801D8F5C (-CloseCryptProvider@wilp@@YAXPEAX@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801DB080 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(BCRYPT_ALG_HANDLE *phAlgorithm)
{
  BCRYPT_ALG_HANDLE *v2; // rdi
  wilp *v3; // rsi
  void *v4; // rdx
  NTSTATUS v5; // eax
  NTSTATUS Hash; // eax
  int v8; // [rsp+20h] [rbp-38h]
  int v9; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BCRYPT_HASH_HANDLE v11; // [rsp+68h] [rbp+10h] BYREF
  NTSTATUS (__stdcall *v12)(BCRYPT_HASH_HANDLE); // [rsp+70h] [rbp+18h] BYREF
  char v13; // [rsp+78h] [rbp+20h] BYREF

  *phAlgorithm = 0LL;
  v2 = phAlgorithm + 1;
  phAlgorithm[1] = 0LL;
  std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)(phAlgorithm + 2), 0);
  v3 = (wilp *)*phAlgorithm;
  if ( *phAlgorithm )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v11);
    wilp::CloseCryptProvider(v3, v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  *phAlgorithm = 0LL;
  v5 = BCryptOpenAlgorithmProvider(phAlgorithm, L"SHA256", 0LL, 0x20u);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Sha256Hasher.h",
      (const char *)(unsigned int)v5,
      v8);
  if ( *v2 )
  {
    v11 = *v2;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
    v12 = BCryptDestroyHash;
    wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(
      (__int64 (__fastcall **)(_QWORD))&v12,
      &v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  *v2 = 0LL;
  Hash = BCryptCreateHash(*phAlgorithm, v2, 0LL, 0, 0LL, 0, 0x20u);
  if ( Hash < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0xE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\Sha256Hasher.h",
      (const char *)(unsigned int)Hash,
      v9);
  return phAlgorithm;
}
