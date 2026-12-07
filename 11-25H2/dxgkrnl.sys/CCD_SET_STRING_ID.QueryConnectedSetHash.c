/*
 * XREFs of ?QueryConnectedSetHash@CCD_SET_STRING_ID@@QEBAJPEAUD3DKMT_HASH@@@Z
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBVCCD_SET_STRING_ID@@@Z
 * Callees:
 *     ?_QueryStringHash@CCD_SET_STRING_ID@@CAJAEBU_STRING@@PEAUD3DKMT_HASH@@@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 */

__int64 __fastcall CCD_SET_STRING_ID::QueryConnectedSetHash(CCD_SET_STRING_ID *this, struct D3DKMT_HASH *a2)
{
  STRING *ConnectedSetStr; // rax

  ConnectedSetStr = (STRING *)CCD_SET_STRING_ID::GetConnectedSetStr(this);
  return CCD_SET_STRING_ID::_QueryStringHash(ConnectedSetStr, a2);
}
