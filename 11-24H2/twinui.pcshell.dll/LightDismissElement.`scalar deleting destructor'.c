/*
 * XREFs of ??_GLightDismissElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LightDismissElement@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

LightDismissElement *__fastcall LightDismissElement::`scalar deleting destructor'(LightDismissElement *this, char a2)
{
  LightDismissElement::~LightDismissElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  }
  return this;
}
