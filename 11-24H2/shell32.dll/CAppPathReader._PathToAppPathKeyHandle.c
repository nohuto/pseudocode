/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 * Callees:
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z
 *     __security_check_cookie
 */

int __fastcall CAppPathReader::_PathToAppPathKeyHandle(LPCWSTR *this, unsigned __int16 *a2, HKEY *a3)
{
  int result; // eax
  WCHAR SubKey[320]; // [rsp+30h] [rbp-298h] BYREF

  result = CAppPathReader::_PathToAppPathKeyBase(this, a2, SubKey);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW((HKEY)a2, SubKey, 0, 0x20019u, a3);
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
