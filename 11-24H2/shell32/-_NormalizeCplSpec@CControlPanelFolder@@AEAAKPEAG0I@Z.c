/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z @ 0x1803ACF2C
 * Callers:
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1803AAF60 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803AB3FC (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z @ 0x1803ACFEC (-_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z.c)
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z @ 0x1803AD1DC (-_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_NormalizeCplSpec(
        CControlPanelFolder *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PWSTR v5; // rax
  CControlPanelFolder *v6; // rcx
  unsigned int v7; // r9d
  char *v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  CControlPanelFolder *v13; // rcx
  __int64 v14; // r10

  v5 = StrChrW(a2, 0x2Cu);
  v8 = (char *)v5;
  if ( v5 )
    *v5 = 0;
  v9 = CControlPanelFolder::_NormalizePath(v6, a2, a3, v7);
  v10 = v9;
  if ( v8 )
    *(_WORD *)v8 = 44;
  if ( !v9 && v8 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    v12 = StringCchCopyW((char *)&a3[(unsigned int)v11], (unsigned int)(523 - v11), v8);
    if ( v12 < 0 )
      return (unsigned __int16)v12;
    else
      CControlPanelFolder::_TrimSpaces(v13, (unsigned __int16 *)(v14 + 2));
  }
  return v10;
}
