/*
 * XREFs of SystemSettings::Keyboard::ConvertToSettingValue
 * Callers:
 *     ??R?$__func@V_lambda_919ed0165ca58c719ea15f04406310d9_@@$$A6AXAEBK@Z@__function@wistd@@UEAAXAEBK@Z
 *     SystemSettings::Keyboard::LoadPolicy
 *     SystemSettings::Keyboard::LoadSetting
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Keyboard::ConvertToSettingValue(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    LOBYTE(result) = a1 == 2;
    return (unsigned int)(result + 1);
  }
  return result;
}
