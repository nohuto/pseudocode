/*
 * XREFs of ??_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180112860
 * Callers:
 *     <none>
 * Callees:
 *     ??1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801128A0 (--1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::MarkupDimensionDef *__fastcall Microsoft::Diagnostics::MarkupDimensionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::MarkupDimensionDef *this,
        char a2)
{
  Microsoft::Diagnostics::MarkupDimensionDef::~MarkupDimensionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
