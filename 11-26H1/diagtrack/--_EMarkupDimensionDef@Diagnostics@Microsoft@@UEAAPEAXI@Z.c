/*
 * XREFs of ??_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180094C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180094C40 (--1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
