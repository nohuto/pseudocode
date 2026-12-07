/*
 * XREFs of ?SetUsnSource@CRecycleBinBase@@UEAAJK@Z
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::SetUsnSource(CRecycleBinBase *this, int a2)
{
  *((_DWORD *)this + 30) = a2;
  return 0LL;
}
