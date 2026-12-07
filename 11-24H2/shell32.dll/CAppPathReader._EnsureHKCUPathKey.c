/*
 * XREFs of ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 * Callers:
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z
 *     ?SHIsCurrentAppElevated@@YAJPEAH@Z
 */

int __fastcall CAppPathReader::_EnsureHKCUPathKey(HKEY *this)
{
  int result; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( (int)SHIsCurrentAppElevated(&v3) < 0 || v3 )
  {
    *((_DWORD *)this + 2) = -2147024894;
    return -2147024894;
  }
  else
  {
    result = *((_DWORD *)this + 2);
    if ( result == -1 )
    {
      result = CAppPathReader::_PathToAppPathKeyHandle((LPCWSTR *)this, (unsigned __int16 *)0xFFFFFFFF80000001LL, this);
      *((_DWORD *)this + 2) = result;
    }
  }
  return result;
}
