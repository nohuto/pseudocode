/*
 * XREFs of IPSecIsOptionsOffloadable @ 0x14018D8E4
 * Callers:
 *     IPSecSendOffload @ 0x14026E668 (IPSecSendOffload.c)
 * Callees:
 *     IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x140268D60 (IPSecOffloadV4OptionsCapableInterfacesPresent.c)
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x140268D74 (IPSecOffloadV6ExtensionsCapableInterfacesPresent.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x14026ECC0 (IPsecIsOptionsOffloadableOnInterface.c)
 */

bool __fastcall IPSecIsOptionsOffloadable(__int64 a1, int a2)
{
  return (a2 || (unsigned __int8)IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || (unsigned __int8)IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && (unsigned __int8)IPsecIsOptionsOffloadableOnInterface() != 0;
}
