/*
 * XREFs of ?AddRef@CMenuToolbarBase@@UEAAKXZ
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z
 *     ?AddRef@CMenuSFToolbar@@UEAAKXZ
 *     ?AddRef@CMenuStaticToolbar@@UEAAKXZ
 *     ?AddRef@CMenuToolbarBase@@W7EAAKXZ
 *     ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?ShowFlyout@CMenuSFToolbar@@UEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuToolbarBase::AddRef(CMenuToolbarBase *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 5);
  if ( !v1 )
  {
    return 0LL;
  }
  result = (unsigned int)(*(_DWORD *)(v1 + 64) + 1);
  *(_DWORD *)(v1 + 64) = result;
  return result;
}
