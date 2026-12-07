/*
 * XREFs of ?_NormalizeCplSpec@CControlPanelFolder@@AEAAKPEAG0I@Z
 * Callers:
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z
 * Callees:
 *     ?_NormalizePath@CControlPanelFolder@@AEAAKPEBGPEAGI@Z
 *     ?_TrimSpaces@CControlPanelFolder@@AEAAXPEAG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CControlPanelFolder::_NormalizeCplSpec(
        CControlPanelFolder *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  PWSTR v5; // rax
  CControlPanelFolder *v6; // rcx
  char *v7; // rbx
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  CControlPanelFolder *v12; // rcx
  __int64 v13; // r10

  v5 = StrChrW(a2, 0x2Cu);
  v7 = (char *)v5;
  if ( v5 )
  {
    *v5 = 0;
  }
  v8 = CControlPanelFolder::_NormalizePath(v6, a2, a3);
  v9 = v8;
  if ( v7 )
  {
    *(_WORD *)v7 = 44;
  }
  if ( !v8 && v7 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a3[v10] );
    v11 = StringCchCopyW((char *)&a3[(unsigned int)v10], (unsigned int)(523 - v10), v7);
    if ( v11 < 0 )
    {
      return (unsigned __int16)v11;
    }
    else
    {
      CControlPanelFolder::_TrimSpaces(v12, (unsigned __int16 *)(v13 + 2));
    }
  }
  return v9;
}
