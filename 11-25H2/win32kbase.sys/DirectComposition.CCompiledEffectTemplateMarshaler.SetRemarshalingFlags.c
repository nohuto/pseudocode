/*
 * XREFs of ?SetRemarshalingFlags@CCompiledEffectTemplateMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRemarshalingFlags@CNotificationResourceMarshaler@DirectComposition@@MEAA_NXZ
 */

bool __fastcall DirectComposition::CCompiledEffectTemplateMarshaler::SetRemarshalingFlags(
        DirectComposition::CCompiledEffectTemplateMarshaler *this)
{
  bool result; // al

  result = DirectComposition::CNotificationResourceMarshaler::SetRemarshalingFlags(this);
  if ( *((_QWORD *)this + 8) )
  {
    *((_DWORD *)this + 4) &= ~0x40u;
    return 1;
  }
  return result;
}
