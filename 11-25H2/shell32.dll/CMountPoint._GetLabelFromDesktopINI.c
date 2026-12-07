/*
 * XREFs of ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::_GetLabelFromDesktopINI(REGSAM *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  v4 = 0;
  *(_WORD *)a2 = 0;
  if ( (unsigned int)CRegSupport::RSGetTextValue(this, 0LL, L"_LabelFromDesktopINI", a2, &v6) )
  {
    return *(_WORD *)a2 != 0;
  }
  return v4;
}
