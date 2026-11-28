/*
 * XREFs of ?_InsertModuleName@@YAXPEAUControlData@@PEBGPEAUMODULECPLINFO@@@Z @ 0x18000EBE8
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x18000CBF4 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18000E8FC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_DontLoadCPL@@YAHPEBG@Z @ 0x180223A58 (-_DontLoadCPL@@YAHPEBG@Z.c)
 */

void __fastcall _InsertModuleName(struct ControlData *a1, const unsigned __int16 *a2, struct MODULECPLINFO *a3)
{
  const WCHAR *FileNameW; // rax
  int v6; // edi
  struct _DSA *v7; // rcx
  LPCWSTR *ItemPtr; // rax

  *(_QWORD *)a3 = 0LL;
  Str_SetPtrW((LPWSTR *)a3, a2);
  if ( *(_QWORD *)a3 )
  {
    FileNameW = PathFindFileNameW(*(LPCWSTR *)a3);
    *((_QWORD *)a3 + 1) = FileNameW;
    if ( (unsigned int)_DontLoadCPL(FileNameW) )
    {
LABEL_3:
      Str_SetPtrW((LPWSTR *)a3, 0LL);
    }
    else
    {
      v6 = **((_DWORD **)a1 + 1);
      while ( 1 )
      {
        v7 = (struct _DSA *)*((_QWORD *)a1 + 1);
        if ( --v6 < 0 )
          break;
        ItemPtr = (LPCWSTR *)DSA_GetItemPtr(v7, v6);
        if ( !lstrcmpiW(ItemPtr[1], *((LPCWSTR *)a3 + 1)) )
          goto LABEL_3;
      }
      DSA_InsertItem(v7, 0x7FFFFFFF, a3);
    }
  }
}
