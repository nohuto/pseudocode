/*
 * XREFs of ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z @ 0x1800B660C
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800B4EC0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1800B59D0 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x1801C4810 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_GetLegacyRegIconLabel(CMountPoint *this, unsigned __int16 *a2, int a3, int a4)
{
  unsigned int ValueString; // ebx
  const wchar_t *v9; // r15
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  unsigned __int16 v13[264]; // [rsp+30h] [rbp-258h] BYREF

  ValueString = 0;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
    goto LABEL_12;
  v9 = L"DefaultIcon";
  if ( !a4 )
    v9 = L"DefaultLabel";
  v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  if ( (int)StringCchPrintfW(
              v13,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v10,
              v9) >= 0 )
  {
    *a2 = 0;
    if ( a4 || (ValueString = RegGetValueString(-2147483647LL, v13, 0LL, a2, a3)) == 0 )
    {
      ValueString = RegGetValueString(-2147483646LL, v13, 0LL, a2, a3);
      if ( !ValueString )
      {
        v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        if ( (int)StringCchPrintfW(v13, 260LL, L"Applications\\Explorer.exe\\Drives\\%c\\%s", v11, v9) >= 0 )
          ValueString = RegGetValueString(0xFFFFFFFF80000000uLL, v13, 0LL, a2, a3);
      }
    }
  }
  if ( ValueString )
    ValueString &= -(*a2 != 0);
  else
LABEL_12:
    *a2 = 0;
  return ValueString;
}
