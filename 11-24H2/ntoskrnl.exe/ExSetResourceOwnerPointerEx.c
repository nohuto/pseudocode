/*
 * XREFs of ExSetResourceOwnerPointerEx
 * Callers:
 *     <none>
 * Callees:
 *     ExpSetResourceOwnerPointerEx
 *     KeBugCheckEx
 */

void __stdcall ExSetResourceOwnerPointerEx(PERESOURCE Resource, PVOID OwnerPointer, ULONG Flags)
{
  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  ExpSetResourceOwnerPointerEx((ULONG_PTR)Resource, (ULONG_PTR)OwnerPointer, Flags);
}
