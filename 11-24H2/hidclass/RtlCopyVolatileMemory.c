/*
 * XREFs of RtlCopyVolatileMemory @ 0x180028030
 * Callers:
 *     HidpGetCollectionDescriptor @ 0x180002078 (HidpGetCollectionDescriptor.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     RtlCopyToUser @ 0x18003834C (RtlCopyToUser.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
