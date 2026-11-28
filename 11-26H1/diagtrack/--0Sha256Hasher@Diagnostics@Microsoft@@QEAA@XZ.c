/*
 * XREFs of ??0Sha256Hasher@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DE714
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801DC130 (--$-0$$V@-$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E6FF4 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ??0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802FC4B8 (--0DifferentialPrivacyManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x180120030 (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x18018FC9C (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?CloseCryptProvider@wilp@@YAXPEAX@Z @ 0x1802386AC (-CloseCryptProvider@wilp@@YAXPEAX@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18023A5B0 (-_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
BCRYPT_ALG_HANDLE *__fastcall Microsoft::Diagnostics::Sha256Hasher::Sha256Hasher(BCRYPT_ALG_HANDLE *phAlgorithm)
{
  BCRYPT_ALG_HANDLE *v2; // rdi
  wilp *v3; // rsi
  void *v4; // rdx
  NTSTATUS v5; // eax
  NTSTATUS Hash; // eax
  int pbSecret; // [rsp+20h] [rbp-38h]
  int pbSecreta; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  BCRYPT_HASH_HANDLE v11; // [rsp+68h] [rbp+10h] BYREF
  NTSTATUS (__stdcall *v12)(BCRYPT_HASH_HANDLE); // [rsp+70h] [rbp+18h] BYREF
  char v13; // [rsp+78h] [rbp+20h] BYREF

  *phAlgorithm = 0LL;
  v2 = phAlgorithm + 1;
  phAlgorithm[1] = 0LL;
  std::_Mutex_base::_Mutex_base((std::_Mutex_base *)(phAlgorithm + 2), 0);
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
      pbSecret);
  if ( *v2 )
  {
    v11 = *v2;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
    v12 = BCryptDestroyHash;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v12, &v11);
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
      pbSecreta);
  return phAlgorithm;
}
