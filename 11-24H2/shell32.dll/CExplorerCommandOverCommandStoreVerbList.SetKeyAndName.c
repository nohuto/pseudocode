/*
 * XREFs of ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::SetKeyAndName(
        void **this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  return CExplorerCommandOverCommandStoreVerbList::_Initialize(this - 10, a2, a3);
}
