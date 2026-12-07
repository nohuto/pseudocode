/*
 * XREFs of ?Release@CRecycleBinBase@@WBA@EAAKXZ
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     ?Release@CRecycleBinBase@@UEAAKXZ
 */

__int64 __fastcall CRecycleBinBase::Release(__int64 a1)
{
  return CRecycleBinBase::Release((CRecycleBinBase *)(a1 - 16));
}
