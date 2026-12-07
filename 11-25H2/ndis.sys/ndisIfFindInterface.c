/*
 * XREFs of ?ndisIfFindInterface@@YAPEAU_NDIS_IF_BLOCK@@K@Z
 * Callers:
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfUpdateFilterIfStack@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNsiEnumerateAllIfStackEntries@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiEnumerateAllInvertedIfStackEntries@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ndisConvertIdentifierForNetworkInterface
 *     NdisIfAddIfStackEntry
 *     NdisIfUpdateInterface
 * Callees:
 *     <none>
 */

struct _NDIS_IF_BLOCK *__fastcall ndisIfFindInterface(int a1)
{
  _DWORD *i; // rax

  for ( i = (_DWORD *)ndisIfList; i != (_DWORD *)&ndisIfList; i = *(_DWORD **)i )
  {
    if ( *(i - 307) == a1 )
    {
      return (struct _NDIS_IF_BLOCK *)(i - 308);
    }
  }
  return 0LL;
}
