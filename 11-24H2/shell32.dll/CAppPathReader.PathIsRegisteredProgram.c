/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(CAppPathReader *this)
{
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned int)PathIsBinaryExe(*((_QWORD *)this + 4)) )
  {
    return (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, v4) != 0;
  }
  return v2;
}
