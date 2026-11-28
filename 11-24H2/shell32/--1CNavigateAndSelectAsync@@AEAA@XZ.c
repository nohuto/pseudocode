/*
 * XREFs of ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x1804225FC
 * Callers:
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x180422E00 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800C58C4 (-RevokeFromGIT@@YAXK@Z.c)
 */

void __fastcall CNavigateAndSelectAsync::~CNavigateAndSelectAsync(CNavigateAndSelectAsync *this)
{
  RevokeFromGIT(*((_DWORD *)this + 1));
  RevokeFromGIT(*((_DWORD *)this + 2));
}
