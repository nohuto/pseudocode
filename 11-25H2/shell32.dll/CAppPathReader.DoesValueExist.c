/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z
 * Callers:
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z
 * Callees:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z
 */

_BOOL8 __fastcall CAppPathReader::DoesValueExist(HKEY *this, const unsigned __int16 *a2)
{
  int v3; // eax
  BOOL v4; // ebx

  v3 = CAppPathReader::_EnsureHKCUPathKey(this);
  if ( v3 >= 0 )
  {
    v4 = SHRegValueExists(*this, L"UseURL", 0LL);
    goto LABEL_4;
  }
  v4 = 0;
  if ( v3 != -2147024894 )
  {
LABEL_4:
    if ( v4 )
    {
      return v4;
    }
  }
  if ( CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
  {
    return SHRegValueExists(this[2], L"UseURL", 0LL);
  }
  return v4;
}
