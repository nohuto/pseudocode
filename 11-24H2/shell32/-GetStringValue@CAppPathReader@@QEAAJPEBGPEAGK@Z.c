/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180131EDC
 * Callers:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180131E78 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1803E6EC4 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180131FC4 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1801320DC (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

LSTATUS __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  LSTATUS result; // eax
  HKEY v9; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF

  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( result >= 0 )
    result = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  if ( result == -2147024894 )
  {
    result = CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this);
    if ( result >= 0 )
    {
      if ( a4 > 0x7FFFFFFF )
      {
        result = 534;
      }
      else
      {
        v9 = this[2];
        pcbData = 2 * a4;
        result = RegGetValueW(v9, 0LL, a2, 2u, 0LL, a3, &pcbData);
        if ( !result )
          return result;
        if ( !a4 )
          goto LABEL_9;
      }
      *a3 = 0;
LABEL_9:
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
