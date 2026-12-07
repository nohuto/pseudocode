/*
 * XREFs of RtlFreeOemString
 * Callers:
 *     <none>
 * Callees:
 *     RtlpSysVolFree
 */

void __stdcall RtlFreeOemString(POEM_STRING OemString)
{
  char *Buffer; // rcx

  Buffer = OemString->Buffer;
  if ( Buffer )
  {
    RtlpSysVolFree(Buffer);
  }
}
