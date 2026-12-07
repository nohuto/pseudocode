/*
 * XREFs of ?SetFloatProperty@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetFloatProperty@CResourceMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 */

__int64 __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::SetFloatProperty(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        int a2,
        float a3,
        bool *a4)
{
  __int64 result; // rax

  result = 0LL;
  *a4 = 0;
  if ( a2 )
  {
    return DirectComposition::CResourceMarshaler::SetFloatProperty(this, a2, a3, a4);
  }
  if ( *((float *)this + 18) != a3 )
  {
    *((float *)this + 18) = a3;
    *((_DWORD *)this + 4) |= 0x20u;
    *a4 = 1;
  }
  return result;
}
