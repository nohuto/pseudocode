/*
 * XREFs of ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x1801AE134
 * Callers:
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180157880 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18035EE60 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeModuleInner::_GetExpandoSize(CProperTreeModuleInner *this, int *a2)
{
  HRESULT result; // eax
  IPropertyBag *v3; // rcx

  *a2 = 0;
  result = -2147467259;
  v3 = (IPropertyBag *)*((_QWORD *)this + 31);
  if ( v3 )
    return PSPropertyBag_ReadInt(v3, L"ProperTreeExpandoSizer_Size", a2);
  return result;
}
