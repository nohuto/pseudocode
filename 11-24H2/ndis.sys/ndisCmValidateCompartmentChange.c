/*
 * XREFs of ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 * Callers:
 *     ?NdisSetJobObjectCompartmentId@@YAJPEAU_EJOB@@I@Z
 *     ndisCmSetThreadState
 *     NdisSetSessionCompartmentId
 * Callees:
 *     ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 *     ?ndisIfGetCompartmentNamespaceGuid@@YAJIPEAU_GUID@@@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     __security_check_cookie
 *     NdisGetProcessObjectCompartmentId
 */

_DWORD *__fastcall ndisCmValidateCompartmentChange(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 CurrentProcess; // rax
  unsigned int ProcessObjectCompartmentId; // eax
  unsigned int v6; // esi
  __int64 v7; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rax
  void *v11; // [rsp+20h] [rbp-38h] BYREF
  struct _GUID v12; // [rsp+28h] [rbp-30h] BYREF
  struct _GUID v13; // [rsp+38h] [rbp-20h] BYREF

  v12 = 0LL;
  v3 = a1;
  v13 = 0LL;
  CurrentProcess = PsGetCurrentProcess(a1);
  ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(CurrentProcess);
  v6 = ProcessObjectCompartmentId;
  if ( ProcessObjectCompartmentId != v3 && ProcessObjectCompartmentId != 1 )
  {
    if ( (int)ndisIfGetCompartmentNamespaceGuid(ProcessObjectCompartmentId, &v12) < 0
      || (int)ndisIfGetCompartmentNamespaceGuid(v3, &v13) < 0 )
    {
      return 0LL;
    }
    v7 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&v13.Data1;
    if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&v13.Data1 )
    {
      v7 = *(_QWORD *)v12.Data4 - *(_QWORD *)v13.Data4;
    }
    if ( v7 )
    {
      return 0LL;
    }
  }
  v11 = 0LL;
  ndisIfReferenceCompartmentForUser(0LL, a2, (struct _NDIS_IF_COMPARTMENT_BLOCK **)&v11);
  v9 = v11;
  if ( v11 && v6 != a2 && v6 != 1 )
  {
    if ( (int)ndisIfGetCompartmentNamespaceGuid(v6, &v12) < 0 || (int)ndisIfGetCompartmentNamespaceGuid(a2, &v13) < 0 )
    {
      goto LABEL_17;
    }
    v10 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&v13.Data1;
    if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&v13.Data1 )
    {
      v10 = *(_QWORD *)v12.Data4 - *(_QWORD *)v13.Data4;
    }
    if ( v10 )
    {
LABEL_17:
      ndisIfDereferenceCompartmentForUser(v9);
      return 0LL;
    }
  }
  return v9;
}
