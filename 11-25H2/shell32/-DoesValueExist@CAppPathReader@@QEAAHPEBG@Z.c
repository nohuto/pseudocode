/*
 * XREFs of ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1805DD3FC
 * Callers:
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1805DD46C (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180127BC0 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18012B3D4 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x18012B4EC (-_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ.c)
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
      return v4;
  }
  if ( CAppPathReader::_EnsureHKLMPathKey((CAppPathReader *)this) >= 0 )
    return SHRegValueExists(this[2], L"UseURL", 0LL);
  return v4;
}
