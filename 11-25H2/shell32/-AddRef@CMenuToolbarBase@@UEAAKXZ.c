/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x180185880
 * Callers:
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x1801C7D70 (-AddRef@CMenuStaticToolbar@@UEAAKXZ.c)
 *     ?AddRef@CMenuSFToolbar@@UEAAKXZ @ 0x1801E19C0 (-AddRef@CMenuSFToolbar@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ @ 0x1805751C0 (-AddRef@CMenuToolbarBase@@W7EAAKXZ.c)
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18057A300 (-OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ @ 0x18057AF80 (-ShowFlyout@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18057FF50 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 5);
  if ( !v1 )
    return 0LL;
  result = (unsigned int)(*(_DWORD *)(v1 + 64) + 1);
  *(_DWORD *)(v1 + 64) = result;
  return result;
}
