/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(CRecycleBinBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180615760, a2, a3);
}
