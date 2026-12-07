/*
 * XREFs of ?FreeDeviceCapabilities@InteractiveControlParser@@SAXPEAU_INTERACTIVECTRL_CAPABILITIES@@@Z
 * Callers:
 *     ?BuildDeviceCapabilities@InteractiveControlParser@@SAJPEAU_HIDP_PREPARSED_DATA@@PEAVInteractiveControlDevice@@@Z
 *     ?Deinitialize@InteractiveControlDevice@@QEAAXXZ
 * Callees:
 *     ?FreeComponentInformation@InteractiveControlParser@@CAXPEAU_INTERACTIVECTRL_CAPABILITIES@@@Z
 *     memset_0
 */

void __fastcall InteractiveControlParser::FreeDeviceCapabilities(struct _INTERACTIVECTRL_CAPABILITIES *a1)
{
  if ( a1 )
  {
    InteractiveControlParser::FreeComponentInformation(a1);
    if ( *((_QWORD *)a1 + 21) )
    {
      RawInputManagerDeviceObjectDereference();
    }
    memset_0(a1, 0, 0xB8uLL);
  }
}
