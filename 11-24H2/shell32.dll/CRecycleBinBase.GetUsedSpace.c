/*
 * XREFs of ?GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 */

__int64 __fastcall CRecycleBinBase::GetUsedSpace(CRecycleBinBase *this, unsigned __int64 *a2)
{
  return CRecycleBinBase::_CountItemsAndSpace(this, 0LL, a2);
}
