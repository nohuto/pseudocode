/*
 * XREFs of ?HasAtlasedContent@CVisual@@MEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CContainerVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CVisual::HasAtlasedContent(CVisual *this)
{
  __int64 v1; // rcx
  bool result; // al
  bool (__fastcall *v3)(__int64, int); // rax
  bool v4; // al

  v1 = *((_QWORD *)this + 32);
  result = 0;
  if ( v1 )
  {
    v3 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v1 + 64LL);
    if ( (char *)v3 == (char *)CColorBrush::IsOfType )
    {
      v4 = CColorBrush::IsOfType(v1, 0x74uLL);
    }
    else
    {
      v4 = v3 == CContainerVectorShape::IsOfType ? CContainerVectorShape::IsOfType(v1, 116) : v3(v1, 116);
    }
    if ( v4 )
    {
      return 1;
    }
  }
  return result;
}
