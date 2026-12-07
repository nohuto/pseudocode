/*
 * XREFs of ?GetEffectiveCompositionFrameId@CComposition@@QEBA_KXZ
 * Callers:
 *     ?GetPropertyValue@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@IPEAVCExpressionValue@@@Z
 *     ?InvalidateAnimationSources@CDataSourceReader@@QEAAXI@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CComposition::GetEffectiveCompositionFrameId(CComposition *this)
{
  unsigned __int64 result; // rax
  __int64 v2; // rcx

  result = *((_QWORD *)this + 116);
  if ( result == *((_QWORD *)this + 117) )
  {
    v2 = result + 1;
    result = 1LL;
    if ( v2 )
    {
      return v2;
    }
  }
  return result;
}
