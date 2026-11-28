/*
 * XREFs of ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x180414C00
 * Callers:
 *     ??_ECDropListControlBase@@OBA@EAAPEAXI@Z @ 0x180414B70 (--_ECDropListControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x180414950 (--1CDropListControlBase@@MEAA@XZ.c)
 */

CDropListControlBase *__fastcall CDropListControlBase::`scalar deleting destructor'(
        CDropListControlBase *this,
        char a2)
{
  CDropListControlBase::~CDropListControlBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
