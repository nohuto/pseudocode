/*
 * XREFs of ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall CNewMenu::_GetNewFileSpec(
        const ITEMIDLIST **this,
        const struct NEWOBJECTINFO *a2,
        const struct NEWFILEINFO *a3,
        unsigned __int16 *a4)
{
  HKEY *v5; // rbx
  unsigned __int16 *v7; // rbx
  int v8; // eax
  unsigned __int16 v9[264]; // [rsp+20h] [rbp-458h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-248h] BYREF

  v5 = (HKEY *)((char *)a3 + 48);
  if ( (unsigned int)CNewMenu::_IsLFNDrive(this) || (int)_LoadRegIndirectString(*v5, L"NonLFNFileSpec", v9, 0x104u) < 0 )
  {
    if ( (int)_LoadRegIndirectString(*v5, L"ItemName", a4, 0x104u) >= 0 )
    {
      v8 = 0;
      v7 = v9;
      goto LABEL_8;
    }
    v7 = (unsigned __int16 *)((char *)a2 + 20);
  }
  else
  {
    v7 = v9;
  }
  v8 = 1;
LABEL_8:
  if ( v8 )
  {
    LoadStringW(g_hinst, 0x766Cu, Buffer, 260);
    StringCchPrintfW(a4, 260LL, Buffer, v7);
  }
  SHStripMneumonicW(a4);
  if ( (*((_BYTE *)a2 + 16) & 1) == 0 )
  {
    StringCchCatW(a4, 260LL, (char *)a2 + 3016);
  }
}
