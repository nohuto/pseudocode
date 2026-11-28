/*
 * XREFs of ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z @ 0x18011E6C0
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18011E258 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z @ 0x18058DEF4 (-AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<_AdapterInfo>::Search(HDSA *a1, const struct _AdapterInfo *a2)
{
  HDSA v2; // rdi
  int i; // ebx
  const struct _AdapterInfo *ItemPtr; // rax

  v2 = *a1;
  if ( *a1 )
    LODWORD(v2) = *(_DWORD *)v2;
  for ( i = 0; i < (int)v2; ++i )
  {
    ItemPtr = (const struct _AdapterInfo *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)AdapterInfoCompareLUID(a2, ItemPtr, 0LL) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
