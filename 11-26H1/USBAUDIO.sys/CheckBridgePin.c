/*
 * XREFs of CheckBridgePin
 * Callers:
 *     PropertyJackDescriptionBasicSupport
 *     PropertyJackDescriptionGet
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckBridgePin(PKSFILTER a1, unsigned int a2, bool *a3)
{
  if ( !a1 || a2 >= a1->Descriptor->PinDescriptorsCount )
  {
    return 3221226021LL;
  }
  *a3 = *((_DWORD *)&a1->Descriptor->PinDescriptors->PinDescriptor.Communication + 44 * a2) == 4;
  return 0LL;
}
