/*
 * XREFs of PurgeSystemIcon @ 0x1802BD5D4
 * Callers:
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x1802BD498 (-_PurgeIcons@CIconCache@@AEAAHHH@Z.c)
 *     SHELL32_PurgeSystemIcon @ 0x180303E70 (SHELL32_PurgeSystemIcon.c)
 * Callees:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x180077EDC (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180077F20 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 */

void __fastcall PurgeSystemIcon(unsigned int a1)
{
  if ( !IsExemptFromPurging(a1) )
    _BlindPurgeSystemIcon(a1);
}
