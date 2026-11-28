/*
 * XREFs of ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x18042AA7C
 * Callers:
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ @ 0x18042B280 (-Release@CNavigateAndSelectAsync@@QEAAKXZ.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800A8D24 (-RevokeFromGIT@@YAXK@Z.c)
 */

void __fastcall CNavigateAndSelectAsync::~CNavigateAndSelectAsync(CNavigateAndSelectAsync *this)
{
  RevokeFromGIT(*((_DWORD *)this + 1));
  RevokeFromGIT(*((_DWORD *)this + 2));
}
