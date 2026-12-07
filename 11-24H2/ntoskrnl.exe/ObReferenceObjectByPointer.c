/*
 * XREFs of ObReferenceObjectByPointer
 * Callers:
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpStopTrace
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     IopRetrieveTransactionParametersFromOpenPacket
 *     NtImpersonateAnonymousToken
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     WmipQueryAllData
 *     WmipQuerySetExecuteSI
 *     WmipRegisterDevice
 * Callees:
 *     KeBugCheckEx
 *     ObpTraceObjectReferenceIfActive
 */

NTSTATUS __stdcall ObReferenceObjectByPointer(
        PVOID Object,
        ACCESS_MASK DesiredAccess,
        POBJECT_TYPE ObjectType,
        KPROCESSOR_MODE AccessMode)
{
  volatile signed __int64 *v4; // rbx
  signed __int64 BugCheckParameter4; // rdi

  if ( ObjectType )
  {
    v4 = (volatile signed __int64 *)((char *)Object - 48);
    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))) != ObjectType->Index )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  else
  {
    if ( AccessMode )
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
    v4 = (volatile signed __int64 *)((char *)Object - 48);
  }
  ObpTraceObjectReferenceIfActive((int)v4, 1LL, 1953261124LL);
  BugCheckParameter4 = _InterlockedIncrement64(v4);
  if ( BugCheckParameter4 <= 1 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(v4 + 6), 0x10uLL, BugCheckParameter4);
  }
  return 0;
}
