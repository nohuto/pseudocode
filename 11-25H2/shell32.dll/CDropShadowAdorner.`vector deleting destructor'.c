/*
 * XREFs of ??_ECDropShadowAdorner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDropShadowAdorner@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

HGDIOBJ *__fastcall CDropShadowAdorner::`vector deleting destructor'(HGDIOBJ *this, char a2)
{
  CDropShadowAdorner::~CDropShadowAdorner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return this;
}
