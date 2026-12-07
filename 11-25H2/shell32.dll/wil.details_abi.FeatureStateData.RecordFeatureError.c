/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@Utoken_info_deleter@details@wil@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  char v6; // bl
  char *v7; // rsi
  char *v8; // rdi
  char *v9; // r15
  char v10; // di
  void *v12; // [rsp+30h] [rbp-D0h] BYREF
  char *v13; // [rsp+38h] [rbp-C8h]
  char *v14; // [rsp+40h] [rbp-C0h]
  void *v15; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h] BYREF
  char v18[256]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[8]; // [rsp+160h] [rbp+60h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v6 = 0;
  v7 = v18;
  v8 = v18;
  v12 = v18;
  v9 = (char *)v19;
  v13 = v18;
  v14 = (char *)v19;
  v15 = 0LL;
  v16 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v16, v18, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v12, v16) )
    {
      goto LABEL_10;
    }
    v7 = (char *)v12;
    v9 = v14;
    if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v16, (char *)v12, v14 - (_BYTE *)v12) )
    {
      goto LABEL_10;
    }
    v8 = v13;
  }
  if ( &v7[v16] <= v9 )
  {
    v8 = &v7[v16];
  }
  v13 = v8;
  AcquireSRWLockExclusive(SRWLock);
  v17 = a2;
  v10 = wil::details_abi::RawUsageIndex::RecordUsage((DirectUI **)&SRWLock[17], &v17, 4uLL, v7, v8 - v7, 1u);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  v6 = v10;
LABEL_10:
  wistd::unique_ptr<_TOKEN_USER,wil::details::token_info_deleter>::reset(&v15, 0LL);
  return v6;
}
