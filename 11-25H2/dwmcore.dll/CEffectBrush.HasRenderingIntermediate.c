/*
 * XREFs of ?HasRenderingIntermediate@CEffectBrush@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HasBlurEffectNode@CEffectBrush@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CEffectBrush::HasRenderingIntermediate(CEffectBrush *this)
{
  __int64 i; // rbx
  __int64 v3; // rcx

  if ( (unsigned __int8)CEffectBrush::HasBlurEffectNode(this) )
  {
    return 1;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 40); i = (unsigned int)(i + 1) )
  {
    v3 = *(_QWORD *)(*((_QWORD *)this + 17) + 8 * i);
    if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 280LL))(v3) )
    {
      return 1;
    }
  }
  return 0;
}
