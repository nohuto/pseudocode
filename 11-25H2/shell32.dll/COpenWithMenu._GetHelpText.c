/*
 * XREFs of ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z
 * Callees:
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall COpenWithMenu::_GetHelpText(
        COpenWithMenu *this,
        unsigned int a2,
        char a3,
        char *a4,
        unsigned int a5)
{
  int v9; // ebx
  struct _DPA *v10; // rcx
  int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  WCHAR Buffer[80]; // [rsp+30h] [rbp-E8h] BYREF

  v9 = SHMapCmdIDToHelpText((const WCHAR *)a2, a3, g_hinst, (const struct ICIVERBTOIDMAP *)&off_18061C350, a4, a5);
  if ( v9 < 0 )
  {
    v10 = (struct _DPA *)*((_QWORD *)this + 9);
    v11 = v10 ? *(_DWORD *)v10 : 0;
    v12 = a2 - 2;
    if ( v12 < v11 )
    {
      v13 = *((_QWORD *)DPA_GetPtr(v10, (unsigned int)v12) + 1);
      if ( v13 )
      {
        if ( (a3 & 4) != 0 )
        {
          LoadStringW(g_hinst, 0x1504u, Buffer, 80);
          return (unsigned int)StringCchPrintfW((unsigned __int16 *)a4, a5, Buffer, v13);
        }
        else
        {
          LoadStringA(g_hinst, 0x1504u, (LPSTR)Buffer, 80);
          return (unsigned int)StringCchPrintfA(a4, a5, (const char *)Buffer, v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}
