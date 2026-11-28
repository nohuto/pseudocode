/*
 * XREFs of ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x18011BC5C
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x18011B168 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     ?_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z @ 0x18011BCCC (-_s_CompareCLSID@CFSIconOverlayManager@@CAHPEBU_GUID@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<_GUID>::Search(HDSA *a1, const struct _GUID *a2)
{
  HDSA v2; // rdi
  int i; // ebx
  const struct _GUID *ItemPtr; // rax

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  for ( i = 0; ; ++i )
  {
    if ( i >= (int)v2 )
      return 0xFFFFFFFFLL;
    ItemPtr = (const struct _GUID *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)CFSIconOverlayManager::_s_CompareCLSID(a2, ItemPtr, 0LL) )
      break;
  }
  return (unsigned int)i;
}
