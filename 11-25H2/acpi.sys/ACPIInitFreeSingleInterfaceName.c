/*
 * XREFs of ACPIInitFreeSingleInterfaceName
 * Callers:
 *     ACPIInitFreeDeviceExtensionInterfaceNames
 * Callees:
 *     <none>
 */

void __fastcall ACPIInitFreeSingleInterfaceName(PUNICODE_STRING UnicodeString)
{
  if ( UnicodeString->Buffer )
  {
    IoSetDeviceInterfaceState(UnicodeString, 0);
    RtlFreeUnicodeString(UnicodeString);
  }
}
