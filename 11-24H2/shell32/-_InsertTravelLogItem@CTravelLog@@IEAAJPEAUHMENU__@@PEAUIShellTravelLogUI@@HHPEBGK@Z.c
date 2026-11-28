/*
 * XREFs of ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x180025F98
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180025828 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 * Callees:
 *     ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x180026064 (-SHFixAmpersands@@YAPEAGPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::_InsertTravelLogItem(
        CTravelLog *this,
        HMENU a2,
        struct IShellTravelLogUI *a3,
        UINT a4,
        unsigned int a5,
        unsigned __int16 *a6,
        unsigned int a7)
{
  unsigned int v10; // ebx
  const WCHAR *lpNewItem; // rax
  WCHAR *v12; // rdi

  v10 = -2147467259;
  lpNewItem = SHFixAmpersands(a6);
  v12 = (WCHAR *)lpNewItem;
  if ( lpNewItem )
  {
    if ( a3 )
    {
      v10 = (*(__int64 (__fastcall **)(struct IShellTravelLogUI *, _QWORD, const WCHAR *, _QWORD))(*(_QWORD *)a3 + 32LL))(
              a3,
              a5,
              lpNewItem,
              a7);
    }
    else if ( a2 )
    {
      InsertMenuW(a2, a4, (8 * (a7 & 1)) | 0x400, (int)a5, lpNewItem);
      v10 = 0;
    }
    LocalFree(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
