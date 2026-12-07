/*
 * XREFs of ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 * Callers:
 *     ?IsIfBlockAvailable@@YA_NAEBU_GUID@@@Z
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfCreateOrUpdateInterface@@YAXAEBU_GUID@@@Z
 *     ndisConvertIdentifierForNetworkInterface
 * Callees:
 *     <none>
 */

struct _NDIS_IF_BLOCK *__fastcall ndisIfFindInterfaceByInterfaceGuid(const struct _GUID *a1)
{
  _QWORD *i; // rdx
  __int64 v2; // rax

  for ( i = (_QWORD *)ndisIfList; i != &ndisIfList; i = (_QWORD *)*i )
  {
    v2 = *(_QWORD *)&a1->Data1 - *(_QWORD *)((char *)i - 692);
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)((char *)i - 692) )
    {
      v2 = *(_QWORD *)a1->Data4 - *(_QWORD *)((char *)i - 684);
    }
    if ( !v2 )
    {
      return (struct _NDIS_IF_BLOCK *)(i - 154);
    }
  }
  return 0LL;
}
