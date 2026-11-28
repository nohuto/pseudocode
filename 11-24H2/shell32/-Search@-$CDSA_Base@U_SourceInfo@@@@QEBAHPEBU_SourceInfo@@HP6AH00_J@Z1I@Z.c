/*
 * XREFs of ?Search@?$CDSA_Base@U_SourceInfo@@@@QEBAHPEBU_SourceInfo@@HP6AH00_J@Z1I@Z @ 0x180221A70
 * Callers:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18011E258 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z @ 0x180594600 (-SourceInfoCompareID@@YAHPEBU_SourceInfo@@0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<_SourceInfo>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  HDSA v5; // rdi
  int i; // ebx
  const struct _SourceInfo *ItemPtr; // rax

  v5 = *a1;
  if ( *a1 )
    LODWORD(v5) = *(_DWORD *)v5;
  for ( i = 0; i < (int)v5; ++i )
  {
    ItemPtr = (const struct _SourceInfo *)DSA_GetItemPtr(*a1, i);
    if ( !(unsigned int)SourceInfoCompareID(0LL, ItemPtr, a5) )
      return (unsigned int)i;
  }
  return 0xFFFFFFFFLL;
}
