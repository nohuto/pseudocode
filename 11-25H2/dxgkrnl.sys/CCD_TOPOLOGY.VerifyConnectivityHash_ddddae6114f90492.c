/*
 * XREFs of ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 * Callers:
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ?QueryConnectedSetHash@CCD_SET_STRING_ID@@QEBAJPEAUD3DKMT_HASH@@@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCD_TOPOLOGY::VerifyConnectivityHash(CCD_TOPOLOGY *this, const struct CCD_SET_STRING_ID *a2)
{
  int ConnectedSetHash; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]

  v7 = 0LL;
  v8 = 0;
  ConnectedSetHash = CCD_SET_STRING_ID::QueryConnectedSetHash(a2, (struct D3DKMT_HASH *)&v7);
  v5 = ConnectedSetHash;
  if ( ConnectedSetHash >= 0 )
  {
    return CCD_TOPOLOGY::VerifyConnectivityHash(this, (const struct D3DKMT_HASH *)&v7);
  }
  WdLogSingleEntry4(2LL, ConnectedSetHash, (__int64)this, *((_QWORD *)this + 8), (__int64)a2);
  result = v5;
  WdLogGlobalForLineNumber = 3456;
  return result;
}
