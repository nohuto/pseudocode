/*
 * XREFs of RtlCopyToUser @ 0x18003834C
 * Callers:
 *     HidpGetCollectionDescriptor @ 0x180002078 (HidpGetCollectionDescriptor.c)
 *     HidpIrpMajorDeviceControl @ 0x180007A30 (HidpIrpMajorDeviceControl.c)
 *     RtlCopyToUser$thunk$8481748130428616498 @ 0x180029010 (RtlCopyToUser$thunk$8481748130428616498.c)
 * Callees:
 *     ProbeForRead_0 @ 0x18001F4E6 (ProbeForRead_0.c)
 *     RtlCopyVolatileMemory @ 0x180028030 (RtlCopyVolatileMemory.c)
 */

void *__fastcall RtlCopyToUser(void *a1, void *Src, size_t Size)
{
  void *result; // rax

  result = 0LL;
  if ( Size )
  {
    ProbeForRead_0(a1, Size, 1u);
    return RtlCopyVolatileMemory(a1, Src, Size);
  }
  return result;
}
