/*
 * XREFs of ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x180245C44
 * Callers:
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x180240924 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180240E40 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?IsDesktopOOBERunning@CATUtils@@SA_NXZ @ 0x180245C0C (-IsDesktopOOBERunning@CATUtils@@SA_NXZ.c)
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x180245EF4 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 */

bool CATUtils::IsDesktopOOBEUserSessionActive(void)
{
  bool result; // al
  const unsigned __int16 *v1; // rdx
  wil *v2; // rcx

  result = CATUtils::IsDesktopOOBERunning();
  if ( result )
    return wil::is_default_system_managed_account(v2, v1);
  return result;
}
