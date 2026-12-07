/*
 * XREFs of ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 * Callers:
 *     ?ndisNsiSetAllJobInformation@@YAJPEAU_NM_REQUEST_SET_ALL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisCmAssignCompartmentHandleToCmState@@YAXPEAU_NDIS_CM_STATE@@PEAX@Z
 *     ?ndisCmCreateStateObject@@YAJPEAPEAU_NDIS_CM_STATE@@@Z
 *     ?ndisCmDereferenceCompartment@@YAXPEAX@Z
 *     ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 *     NdisGetJobObjectCompartmentId
 *     ndisIfSetCompartmentJobObject
 */

__int64 __fastcall NdisSetJobObjectCompartmentId(PVOID *a1, unsigned int a2)
{
  _QWORD *JobProperty; // rdi
  _DWORD *v3; // rsi
  unsigned int JobObjectCompartmentId; // eax
  int StateObject; // ebx
  __int64 v8; // rcx
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF

  Object = 0LL;
  JobProperty = 0LL;
  v3 = 0LL;
  if ( a2 )
  {
    JobObjectCompartmentId = NdisGetJobObjectCompartmentId((__int64)a1);
    v3 = ndisCmValidateCompartmentChange(JobObjectCompartmentId, a2);
    if ( !v3 )
    {
      StateObject = -1073741275;
      goto LABEL_17;
    }
    StateObject = ndisCmCreateStateObject((struct _NDIS_CM_STATE **)&Object);
    if ( StateObject < 0 )
    {
      goto LABEL_16;
    }
    *(_DWORD *)Object = a2;
    ndisCmAssignCompartmentHandleToCmState((struct _NDIS_CM_STATE *)Object, v3);
  }
  JobProperty = (_QWORD *)PsGetJobProperty((__int64)a1, 1833133134LL);
  do
  {
    StateObject = PsSetJobProperty((__int64)a1, 1833133134LL, (__int64)Object);
    if ( StateObject != -1073741771 )
    {
      break;
    }
    StateObject = PsSetJobProperty((__int64)a1, 1833133134LL, 0LL);
  }
  while ( StateObject == -1073741771 );
  if ( StateObject < 0 )
  {
    if ( !v3 )
    {
      goto LABEL_17;
    }
    goto LABEL_16;
  }
  if ( JobProperty )
  {
    v8 = JobProperty[1];
    if ( v8 )
    {
      StateObject = ndisIfSetCompartmentJobObject(v8, a1, 1);
    }
  }
  if ( v3 )
  {
    StateObject = ndisIfSetCompartmentJobObject((__int64)v3, a1, 0);
LABEL_16:
    ndisCmDereferenceCompartment(v3);
  }
LABEL_17:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( JobProperty )
  {
    ObfDereferenceObject(JobProperty);
  }
  return (unsigned int)StateObject;
}
