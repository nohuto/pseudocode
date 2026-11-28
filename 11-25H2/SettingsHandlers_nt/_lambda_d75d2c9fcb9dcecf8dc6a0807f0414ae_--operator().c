/*
 * XREFs of _lambda_d75d2c9fcb9dcecf8dc6a0807f0414ae_::operator() @ 0x180204CE4
 * Callers:
 *     ?SetSystemDefaultTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x180205CC8 (-SetSystemDefaultTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall lambda_d75d2c9fcb9dcecf8dc6a0807f0414ae_::operator()(__int64 a1, const WCHAR *a2)
{
  LSTATUS result; // eax

  result = RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", a2);
  if ( (result & 0xFFFFFFFD) == 0 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
