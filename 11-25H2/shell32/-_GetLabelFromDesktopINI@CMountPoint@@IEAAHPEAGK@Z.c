/*
 * XREFs of ?_GetLabelFromDesktopINI@CMountPoint@@IEAAHPEAGK@Z @ 0x1800B62B4
 * Callers:
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1800B5B20 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 * Callees:
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800B5DB8 (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMountPoint::_GetLabelFromDesktopINI(CMountPoint *this, unsigned __int8 *a2, unsigned int a3)
{
  unsigned int v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  v4 = 0;
  *(_WORD *)a2 = 0;
  if ( CRegSupport::RSGetTextValue(this, 0LL, L"_LabelFromDesktopINI", a2, &v6) )
    return *(_WORD *)a2 != 0;
  return v4;
}
