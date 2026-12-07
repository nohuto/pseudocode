/*
 * XREFs of ?MustUpdateExpressions@CExpressionManager@@QEBA_NXZ
 * Callers:
 *     ?UpdateExpressions@CExpressionManager@@QEAAX_K0@Z
 * Callees:
 *     <none>
 */

bool __fastcall CExpressionManager::MustUpdateExpressions(CExpressionManager *this)
{
  return *((_DWORD *)this + 62) || (*((_BYTE *)this + 440) & 2) != 0 || *((_DWORD *)this + 38);
}
