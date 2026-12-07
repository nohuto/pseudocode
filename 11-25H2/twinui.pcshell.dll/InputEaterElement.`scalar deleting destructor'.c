/*
 * XREFs of ??_GInputEaterElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1InputEaterElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

InputEaterElement *__fastcall InputEaterElement::`scalar deleting destructor'(InputEaterElement *this, char a2)
{
  InputEaterElement::~InputEaterElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xE0);
  }
  return this;
}
