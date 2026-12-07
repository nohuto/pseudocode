/*
 * XREFs of ??_ECAPOProcessingHostObject@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAPOProcessingHostObject@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAPOProcessingHostObject *__fastcall CAPOProcessingHostObject::`vector deleting destructor'(
        CAPOProcessingHostObject *this,
        char a2)
{
  CAPOProcessingHostObject::~CAPOProcessingHostObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
