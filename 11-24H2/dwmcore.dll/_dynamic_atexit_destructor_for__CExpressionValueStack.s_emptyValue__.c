/*
 * XREFs of _dynamic_atexit_destructor_for__CExpressionValueStack::s_emptyValue__
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 dynamic_atexit_destructor_for__CExpressionValueStack::s_emptyValue__()
{
  return Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&qword_18044DE70);
}
