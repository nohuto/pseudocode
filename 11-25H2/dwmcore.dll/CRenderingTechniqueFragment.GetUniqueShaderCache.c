/*
 * XREFs of ?GetUniqueShaderCache@CRenderingTechniqueFragment@@QEBAPEAVCShaderCache@@XZ
 * Callers:
 *     ?EnsureShaderCache@CBrushRenderingGraphBuilder@@IEAAJ_N@Z
 * Callees:
 *     <none>
 */

struct CShaderCache *__fastcall CRenderingTechniqueFragment::GetUniqueShaderCache(CRenderingTechniqueFragment *this)
{
  __int64 v1; // r9
  __int64 v2; // rdx
  __int64 v3; // r8
  unsigned int i; // ecx
  __int64 v5; // rax
  __int64 v7; // rax

  v1 = *((_QWORD *)this + 4);
  v2 = *((_QWORD *)this + 1);
  v3 = (*((_QWORD *)this + 5) - v1) >> 4;
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned int)v3 )
    {
      return (struct CShaderCache *)v2;
    }
    v5 = *(_QWORD *)(v1 + 16LL * i + 8);
    if ( v5 )
    {
      v7 = *(_QWORD *)(v5 + 8);
      if ( !v7 )
      {
        return 0LL;
      }
      if ( !v2 )
      {
        v2 = v7;
        continue;
      }
      if ( v7 != v2 )
      {
        break;
      }
    }
  }
  return 0LL;
}
