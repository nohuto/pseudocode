/*
 * XREFs of ?_GetLegacyRegIconLabel@CMountPoint@@IEAAHPEAGKH@Z
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_GetLegacyRegIconLabel(CMountPoint *this, unsigned __int16 *a2, int a3, int a4)
{
  unsigned int ValueString; // ebx
  const wchar_t *v9; // r15
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  __int64 v13; // [rsp+20h] [rbp-268h]
  __int64 v14; // [rsp+20h] [rbp-268h]
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-258h] BYREF

  ValueString = 0;
  if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 624LL))(this) )
  {
    goto LABEL_12;
  }
  v9 = L"DefaultIcon";
  if ( !a4 )
  {
    v9 = L"DefaultLabel";
  }
  v10 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
  if ( (int)StringCchPrintfW(
              v15,
              260LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\%s",
              v10,
              v9) >= 0 )
  {
    *a2 = 0;
    if ( a4
      || (LODWORD(v13) = a3, (ValueString = RegGetValueString(-2147483647LL, (__int64)v15, 0LL, (__int64)a2, v13)) == 0) )
    {
      LODWORD(v13) = a3;
      ValueString = RegGetValueString(-2147483646LL, (__int64)v15, 0LL, (__int64)a2, v13);
      if ( !ValueString )
      {
        v11 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
        if ( (int)StringCchPrintfW(v15, 260LL, L"Applications\\Explorer.exe\\Drives\\%c\\%s", v11, v9) >= 0 )
        {
          LODWORD(v14) = a3;
          ValueString = RegGetValueString(0xFFFFFFFF80000000uLL, (__int64)v15, 0LL, (__int64)a2, v14);
        }
      }
    }
  }
  if ( ValueString )
  {
    ValueString &= -(*a2 != 0);
  }
  else
  {
LABEL_12:
    *a2 = 0;
  }
  return ValueString;
}
