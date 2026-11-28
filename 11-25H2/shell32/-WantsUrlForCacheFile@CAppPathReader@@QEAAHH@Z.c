/*
 * XREFs of ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x1805DD46C
 * Callers:
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803EF970 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x18012B288 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1805DD3FC (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 */

__int64 __fastcall CAppPathReader::WantsUrlForCacheFile(LPCWCH *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  WCHAR String2[264]; // [rsp+30h] [rbp-228h] BYREF

  v3 = 0;
  if ( CAppPathReader::DoesValueExist((HKEY *)this, a2)
    && (unsigned int)CAppPathReader::PathToAppPath((CAppPathReader *)this, String2) )
  {
    LOBYTE(v3) = CompareStringOrdinal(this[4], -1, String2, -1, 1) == 2;
  }
  return v3;
}
