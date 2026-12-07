/*
 * XREFs of ?SetRemarshalingFlags@CColorBrushMarshaler@DirectComposition@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DirectComposition::CColorBrushMarshaler::SetRemarshalingFlags(
        DirectComposition::CColorBrushMarshaler *this)
{
  bool v2; // cf
  bool result; // al

  v2 = (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() != 0;
  result = 1;
  *((_DWORD *)this + 4) |= v2 ? 960 : 32;
  return result;
}
