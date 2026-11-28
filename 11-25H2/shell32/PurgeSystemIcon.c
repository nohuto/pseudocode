/*
 * XREFs of PurgeSystemIcon @ 0x1802BEE54
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802BED18 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x18030AE90 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x1800DC9EC (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800DCA30 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
