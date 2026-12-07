/*
 * XREFs of ?ndisVerifierAllocatePacketPoolEx@@YAXPEAHPEAPEAXIII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisVerifierInjectResourceFailure@@YAEE@Z
 *     NdisAllocatePacketPoolEx
 */

void __fastcall ndisVerifierAllocatePacketPoolEx(
        PNDIS_STATUS Status,
        PNDIS_HANDLE PoolHandle,
        UINT NumberOfDescriptors,
        UINT NumberOfOverflowDescriptors,
        UINT ProtocolReservedLength)
{
  PVOID v9; // [rsp+30h] [rbp-18h] BYREF
  PVOID v10; // [rsp+38h] [rbp-10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  RtlGetCallersAddress(&v9, &v10);
  if ( ndisVerifierInjectResourceFailure() )
  {
    *PoolHandle = 0LL;
    *Status = -1073741670;
  }
  else
  {
    NdisAllocatePacketPoolEx(
      Status,
      PoolHandle,
      NumberOfDescriptors,
      NumberOfOverflowDescriptors,
      ProtocolReservedLength);
    if ( !*Status )
    {
      *((_QWORD *)*PoolHandle + 3) = v9;
    }
  }
}
