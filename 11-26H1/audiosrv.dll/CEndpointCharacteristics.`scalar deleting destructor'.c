/*
 * XREFs of ??_GCEndpointCharacteristics@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEndpointCharacteristics@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEndpointCharacteristics *__fastcall CEndpointCharacteristics::`scalar deleting destructor'(
        CEndpointCharacteristics *this,
        char a2)
{
  CEndpointCharacteristics::~CEndpointCharacteristics(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2070);
  }
  return this;
}
