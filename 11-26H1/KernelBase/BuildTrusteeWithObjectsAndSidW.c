/*
 * XREFs of BuildTrusteeWithObjectsAndSidW @ 0x180193210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithObjectsAndSidW(
        PTRUSTEE_W pTrustee,
        POBJECTS_AND_SID pObjSid,
        GUID *pObjectGuid,
        GUID *pInheritedObjectGuid,
        PSID pSid)
{
  int v5; // eax

  *(_QWORD *)&pTrustee->TrusteeForm = 3LL;
  pTrustee->ptstrName = (LPWCH)pObjSid;
  pTrustee->pMultipleTrustee = 0LL;
  pTrustee->MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  *(_DWORD *)&pObjSid->ObjectTypeGuid.Data4[1] = 0;
  *(_DWORD *)&pObjSid->InheritedObjectTypeGuid.Data4[1] = 0;
  pObjSid->ObjectTypeGuid.Data4[0] = 0;
  pObjSid->InheritedObjectTypeGuid.Data4[0] = 0;
  v5 = 0;
  *(_WORD *)&pObjSid->ObjectTypeGuid.Data4[5] = 0;
  *(_WORD *)&pObjSid->InheritedObjectTypeGuid.Data4[5] = 0;
  *(_QWORD *)&pObjSid->ObjectsPresent = 0LL;
  *(_DWORD *)&pObjSid->ObjectTypeGuid.Data2 = 0;
  pObjSid->ObjectTypeGuid.Data4[7] = 0;
  *(_QWORD *)&pObjSid->InheritedObjectTypeGuid.Data1 = 0LL;
  pObjSid->InheritedObjectTypeGuid.Data4[7] = 0;
  if ( pObjectGuid )
  {
    v5 = 1;
    pObjSid->ObjectsPresent = 1;
    pObjSid->ObjectTypeGuid = *pObjectGuid;
  }
  if ( pInheritedObjectGuid )
  {
    pObjSid->ObjectsPresent = v5 | 2;
    pObjSid->InheritedObjectTypeGuid = *pInheritedObjectGuid;
  }
  pObjSid->pSid = (SID *)pSid;
}
