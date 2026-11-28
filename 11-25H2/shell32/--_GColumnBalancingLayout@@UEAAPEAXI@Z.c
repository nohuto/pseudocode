/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1801DD5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColumnBalancingLayout@@UEAA@XZ @ 0x18022DA30 (--1ColumnBalancingLayout@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ColumnBalancingLayout *__fastcall ColumnBalancingLayout::`scalar deleting destructor'(
        ColumnBalancingLayout *this,
        char a2)
{
  ColumnBalancingLayout::~ColumnBalancingLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
