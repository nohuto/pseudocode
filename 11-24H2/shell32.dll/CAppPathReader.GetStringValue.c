/*
 * XREFs of ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 * Callers:
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

signed int __fastcall CAppPathReader::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  signed int result; // eax
  HKEY v9; // rcx
  DWORD pcbData; // [rsp+40h] [rbp-38h] BYREF

  result = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( result >= 0 )
  {
    result = SHRegGetStringEx(*this, 0LL, a2, 2u, a3, a4);
  }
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
        {
          return result;
        }
        if ( !a4 )
        {
          goto LABEL_9;
        }
      }
      *a3 = 0;
LABEL_9:
      if ( result > 0 )
      {
        return (unsigned __int16)result | 0x80070000;
      }
    }
  }
  return result;
}
