/*
 * XREFs of ??_GCCompiledEffectTemplateMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 */

DirectComposition::CCompiledEffectTemplateMarshaler *__fastcall DirectComposition::CCompiledEffectTemplateMarshaler::`scalar deleting destructor'(
        DirectComposition::CCompiledEffectTemplateMarshaler *this,
        char a2)
{
  *(_QWORD *)this = &DirectComposition::CCompiledEffectTemplateMarshaler::`vftable';
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)this);
  }
  return this;
}
