/*
 * XREFs of ?Release@CMenuSite@@UEAAKXZ
 * Callers:
 *     ?Release@CMenuSite@@W7EAAKXZ
 *     ?Release@CMenuSite@@WBA@EAAKXZ
 *     ?Release@CMenuSite@@WBI@EAAKXZ
 *     ?Release@CMenuSite@@WCA@EAAKXZ
 *     ?Release@CMenuSite@@WCI@EAAKXZ
 *     ?Release@CMenuSite@@WDA@EAAKXZ
 *     ?Release@CMenuSite@@WDI@EAAKXZ
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     CMenuBandSite_CreateInstance
 * Callees:
 *     ??_GCMenuSite@@MEAAPEAXI@Z
 */

__int64 __fastcall CMenuSite::Release(CMenuSite *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 28) - 1);
  *((_DWORD *)this + 28) = result;
  if ( (int)result <= 0 )
  {
    CMenuSite::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
