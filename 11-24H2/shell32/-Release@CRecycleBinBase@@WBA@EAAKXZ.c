/*
 * XREFs of ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x18048D5A0
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180043AA4 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::Release(__int64 a1)
{
  return CRecycleBinBase::Release((CRecycleBinBase *)(a1 - 16));
}
