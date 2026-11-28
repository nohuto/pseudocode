/*
 * XREFs of ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180132110
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180131FC4 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1801320DC (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 * Callees:
 *     ?_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z @ 0x18013219C (-_PathToAppPathKeyBase@CAppPathReader@@AEAAJPEBGPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

LSTATUS __fastcall CAppPathReader::_PathToAppPathKeyHandle(
        CAppPathReader *this,
        unsigned __int16 *a2,
        HKEY *a3,
        unsigned int a4)
{
  LSTATUS result; // eax
  WCHAR SubKey[320]; // [rsp+30h] [rbp-298h] BYREF

  result = CAppPathReader::_PathToAppPathKeyBase(this, a2, SubKey, a4);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW((HKEY)a2, SubKey, 0, 0x20019u, a3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
