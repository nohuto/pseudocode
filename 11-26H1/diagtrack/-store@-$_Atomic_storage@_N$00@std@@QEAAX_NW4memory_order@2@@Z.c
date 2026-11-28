/*
 * XREFs of ?store@?$_Atomic_storage@_N$00@std@@QEAAX_NW4memory_order@2@@Z @ 0x18023A950
 * Callers:
 *     ?ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A403C (-ReloadCachedInformation@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A0B0 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Atomic_storage<bool,1>::store(_BYTE *a1, char a2)
{
  *a1 = a2;
}
