/*
 * XREFs of ?_EnsureHKLMPathKey@CAppPathReader@@AEAAJXZ @ 0x1801320DC
 * Callers:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180131EDC (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1805C69BC (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 * Callees:
 *     ?_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z @ 0x180132110 (-_PathToAppPathKeyHandle@CAppPathReader@@AEAAJPEAUHKEY__@@PEAPEAU2@@Z.c)
 */

int __fastcall CAppPathReader::_EnsureHKLMPathKey(CAppPathReader *this)
{
  int result; // eax

  result = *((_DWORD *)this + 6);
  if ( result == -1 )
  {
    result = CAppPathReader::_PathToAppPathKeyHandle(this, HKEY_LOCAL_MACHINE, (HKEY *)this + 2);
    *((_DWORD *)this + 6) = result;
  }
  return result;
}
