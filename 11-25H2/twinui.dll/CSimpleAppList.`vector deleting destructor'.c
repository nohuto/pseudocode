/*
 * XREFs of ??_ECSimpleAppList@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSimpleAppList@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSimpleAppList *__fastcall CSimpleAppList::`vector deleting destructor'(CSimpleAppList *this, char a2)
{
  CSimpleAppList::~CSimpleAppList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  }
  return this;
}
