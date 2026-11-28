/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180122460
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18022A10C (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x180030690 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x180031034 (-reset@-$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1801225D4 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180123348 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  bool v6; // bl
  _BYTE *v7; // rsi
  _BYTE *v8; // rdi
  _QWORD *v9; // r15
  bool v10; // di
  void *v12; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-C8h]
  _QWORD *v14; // [rsp+40h] [rbp-C0h]
  void *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v18[256]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[8]; // [rsp+160h] [rbp+60h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v6 = 0;
  v7 = v18;
  v8 = v18;
  v12 = v18;
  v9 = v19;
  v13 = v18;
  v14 = v19;
  v15 = 0LL;
  v16 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v16, v18, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v12, v16) )
      goto LABEL_10;
    v7 = v12;
    v9 = v14;
    if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v16, v12, (char *)v14 - (_BYTE *)v12) )
      goto LABEL_10;
    v8 = v13;
  }
  if ( &v7[v16] <= (_BYTE *)v9 )
    v8 = &v7[v16];
  v13 = v8;
  AcquireSRWLockExclusive(SRWLock);
  v17 = a2;
  v10 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&SRWLock[17],
          &v17,
          4uLL,
          v7,
          v8 - v7,
          1u);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v6 = v10;
LABEL_10:
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v15, 0LL);
  return v6;
}
