/*
 * XREFs of ?SetKeyAndName@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUHKEY__@@PEBG@Z @ 0x18022A390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::SetKeyAndName(
        void **this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  return CExplorerCommandOverCommandStoreVerbList::_Initialize(this - 10, a2, a3);
}
