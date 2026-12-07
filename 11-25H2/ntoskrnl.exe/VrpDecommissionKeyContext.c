/*
 * XREFs of VrpDecommissionKeyContext
 * Callers:
 *     VrpFreeKeyContext
 *     VrpRegistryCallback
 * Callees:
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 */

void __fastcall VrpDecommissionKeyContext(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx

  Buffer = a1[1].Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'geRV');
    RtlInitUnicodeString(a1 + 1, 0LL);
  }
}
