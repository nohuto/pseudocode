/*
 * XREFs of ConvertCompartmentIdToGuid
 * Callers:
 *     FlEnumerateAllVirtualInterfaces
 *     FlGetAllVirtualInterfaceParameters
 *     FlIfProviderQueryObject
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall ConvertCompartmentIdToGuid(NET_IF_COMPARTMENT_ID CompartmentId, GUID *CompartmentGuid)
{
  NTSTATUS result; // eax
  __int64 v5; // r10
  NTSTATUS v6; // edi
  __int64 i; // rax
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-68h]
  __int64 v10; // [rsp+30h] [rbp-58h]
  __int64 v11; // [rsp+40h] [rbp-48h]
  __int64 v12; // [rsp+50h] [rbp-38h]
  __int64 v13; // [rsp+60h] [rbp-28h]
  unsigned int v14; // [rsp+98h] [rbp+10h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v14 = 0;
  if ( !CompartmentGuid )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LOBYTE(v13) = 0;
  LODWORD(v12) = 0;
  LODWORD(v11) = 0;
  LODWORD(v10) = 1640;
  *CompartmentGuid = 0LL;
  LODWORD(v9) = 4;
  result = NsiAllocateAndGetTable(
             1LL,
             (__int64)&NPI_MS_NDIS_MODULEID,
             7LL,
             (__int64)&v15,
             v9,
             (__int64)&v16,
             v10,
             0LL,
             v11,
             0LL,
             v12,
             (__int64)&v14,
             v13);
  if ( result >= 0 )
  {
    v5 = v15;
    v6 = STATUS_NOT_FOUND;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v8 = v16;
      if ( (unsigned int)i >= v14 )
      {
        break;
      }
      if ( *(_DWORD *)(v15 + 4 * i) == CompartmentId )
      {
        v6 = 0;
        *CompartmentGuid = *(GUID *)(1640LL * (unsigned int)i + v16 + 1080);
        break;
      }
    }
    NsiFreeTable(v5, v8, 0LL, 0LL);
    return v6;
  }
  return result;
}
