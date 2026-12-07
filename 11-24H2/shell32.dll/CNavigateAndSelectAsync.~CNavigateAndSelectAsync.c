/*
 * XREFs of ??1CNavigateAndSelectAsync@@AEAA@XZ
 * Callers:
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z
 */

void __fastcall CNavigateAndSelectAsync::~CNavigateAndSelectAsync(CNavigateAndSelectAsync *this)
{
  RevokeFromGIT(*((_DWORD *)this + 1));
  RevokeFromGIT(*((_DWORD *)this + 2));
}
