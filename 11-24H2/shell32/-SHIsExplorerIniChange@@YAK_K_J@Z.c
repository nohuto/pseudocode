/*
 * XREFs of ?SHIsExplorerIniChange@@YAK_K_J@Z @ 0x1801BECE0
 * Callers:
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180130F50 (-OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180140550 (-OnWinEvent@CMenuStaticToolbar@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x180149400 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHIsExplorerIniChange(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // esi
  PCWSTR *v5; // rdi

  v2 = 0;
  if ( a2 )
  {
    v4 = 0;
    v5 = (PCWSTR *)&unk_18060F400;
    do
    {
      if ( v4 >= 0xB )
        break;
      if ( !StrCmpIW(a2, v5[1]) )
        v2 = *(_DWORD *)v5;
      ++v4;
      v5 += 2;
    }
    while ( !v2 );
  }
  else
  {
    return (unsigned int)-(a1 == 0);
  }
  return v2;
}
