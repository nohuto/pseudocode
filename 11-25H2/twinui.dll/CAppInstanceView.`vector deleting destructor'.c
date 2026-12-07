/*
 * XREFs of ??_ECAppInstanceView@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppInstanceView@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAppInstanceView *__fastcall CAppInstanceView::`vector deleting destructor'(CAppInstanceView *this, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CAppInstanceView::~CAppInstanceView(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  }
  return this;
}
