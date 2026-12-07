/*
 * XREFs of RtlFreeOemString
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePool
 */

void __stdcall RtlFreeOemString(POEM_STRING OemString)
{
  char *Buffer; // rcx

  Buffer = OemString->Buffer;
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
}
