/*
 * XREFs of ?GetItemCount@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180498A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::GetItemCount(CRecycleBinBase *this, unsigned __int64 *a2)
{
  return CRecycleBinBase::_CountItemsAndSpace(this, a2, 0LL);
}
