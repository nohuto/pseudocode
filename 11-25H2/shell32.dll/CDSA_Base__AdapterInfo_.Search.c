/*
 * XREFs of ?Search@?$CDSA_Base@U_AdapterInfo@@@@QEBAHPEBU_AdapterInfo@@HP6AH00_J@Z1I@Z
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 * Callees:
 *     ?AdapterInfoCompareLUID@@YAHPEBU_AdapterInfo@@0_J@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CDSA_Base<_AdapterInfo>::Search(HDSA *a1, const struct _LUID *a2)
{
  HDSA v2; // rdi
  int i; // ebx
  const struct _LUID *ItemPtr; // rax

  v2 = *a1;
  if ( *a1 )
  {
    LODWORD(v2) = *(_DWORD *)v2;
  }
  for ( i = 0; i < (int)v2; ++i )
  {
    ItemPtr = (const struct _LUID *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)AdapterInfoCompareLUID(a2, ItemPtr) )
    {
      return (unsigned int)i;
    }
  }
  return 0xFFFFFFFFLL;
}
