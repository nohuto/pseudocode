/*
 * XREFs of ??2?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAPEAX_K@Z
 * Callers:
 *     ?Create@CDWMBackchannelManager@@SAJPEAU_KEVENT@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

PVOID DXGQUOTAALLOCATOR<256,1835156294>::operator new()
{
  return ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x30uLL, 'mbCF');
}
