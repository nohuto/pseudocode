/*
 * XREFs of ??1?$unique_ptr@VCShaderCache@@U?$default_delete@VCShaderCache@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__CCustomKernelEffect::s_rgspCache__
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *__fastcall std::unique_ptr<CShaderCache>::~unique_ptr<CShaderCache>(CShaderCache **a1)
{
  CShaderCache *v1; // rcx
  CShaderCache *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CShaderCache::`scalar deleting destructor'(v1);
  }
  return result;
}
