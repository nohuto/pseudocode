/*
 * XREFs of ?IsConstructed@VIDPN_MGR@@UEBAEXZ
 * Callers:
 *     ?IsConstructed@VIDPN_MGR@@WEI@EBAEXZ
 * Callees:
 *     <none>
 */

bool __fastcall VIDPN_MGR::IsConstructed(VIDPN_MGR *this)
{
  return *((_DWORD *)this + 22) == 2;
}
