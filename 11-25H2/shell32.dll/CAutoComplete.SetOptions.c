/*
 * XREFs of ?SetOptions@CAutoComplete@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SeeWhatsEnabled@CAutoComplete@@IEAAXXZ
 */

__int64 __fastcall CAutoComplete::SetOptions(CAutoComplete *this, int a2)
{
  *((_DWORD *)this + 314) = a2;
  CAutoComplete::_SeeWhatsEnabled(this);
  return 0LL;
}
