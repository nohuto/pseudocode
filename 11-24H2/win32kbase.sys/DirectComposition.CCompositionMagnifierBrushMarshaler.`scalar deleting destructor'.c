/*
 * XREFs of ??_GCCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 */

DirectComposition::CCompositionMagnifierBrushMarshaler *__fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::`scalar deleting destructor'(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        char a2)
{
  *(_QWORD *)this = &DirectComposition::CCompositionMagnifierBrushMarshaler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)this);
  }
  return this;
}
