/*
 * XREFs of _dynamic_atexit_destructor_for__CPassthroughEffect::s_spShaderCache___0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *dynamic_atexit_destructor_for__CPassthroughEffect::s_spShaderCache___0()
{
  CShaderCache *result; // rax

  if ( CPassthroughEffect::s_spShaderCache )
  {
    return CShaderCache::`scalar deleting destructor'(CPassthroughEffect::s_spShaderCache);
  }
  return result;
}
