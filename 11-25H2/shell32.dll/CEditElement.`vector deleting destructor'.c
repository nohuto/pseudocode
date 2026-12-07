/*
 * XREFs of ??_ECEditElement@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEditElement@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CEditElement *__fastcall CEditElement::`vector deleting destructor'(CEditElement *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CEditElement::~CEditElement(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1D0);
  }
  return this;
}
