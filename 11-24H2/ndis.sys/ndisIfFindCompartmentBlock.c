/*
 * XREFs of ?ndisIfFindCompartmentBlock@@YAPEAU_NDIS_IF_COMPARTMENT_BLOCK@@I@Z
 * Callers:
 *     ?ndisIfGetCompartmentNamespaceGuid@@YAJIPEAU_GUID@@@Z
 *     ?ndisIfGetDefaultNetworkGuid@@YA?AU_GUID@@XZ
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisNsiSetAllNetworkInfo@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiSetNetworkInfo@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ndisConvertIdentifierForCompartment
 *     ndisIfCreateCompartment
 *     ndisIfCreateInterfaceFromPersistentStore
 *     ndisIfDeleteCompartment
 *     ndisIfRegisterInterfaceEx
 *     ndisNsiChangeNetworkInfo
 * Callees:
 *     <none>
 */

struct _NDIS_IF_COMPARTMENT_BLOCK *__fastcall ndisIfFindCompartmentBlock(unsigned int a1)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *result; // rax

  for ( result = qword_140121B18;
        result != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140121B18;
        result = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)result )
  {
    if ( *((_DWORD *)result + 4) == a1 )
    {
      return result;
    }
    if ( *((_DWORD *)result + 4) > a1 )
    {
      break;
    }
  }
  return 0LL;
}
