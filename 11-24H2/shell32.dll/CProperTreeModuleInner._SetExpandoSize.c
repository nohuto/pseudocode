/*
 * XREFs of ?_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z
 * Callers:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProperTreeModuleInner::_SetExpandoSize(CProperTreeModuleInner *this, INT a2)
{
  IPropertyBag *v2; // rcx
  HRESULT result; // eax

  v2 = (IPropertyBag *)*((_QWORD *)this + 31);
  result = -2147467259;
  if ( v2 )
  {
    return PSPropertyBag_WriteInt(v2, L"ProperTreeExpandoSizer_Size", a2);
  }
  return result;
}
