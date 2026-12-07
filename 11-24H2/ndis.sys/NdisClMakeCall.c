/*
 * XREFs of NdisClMakeCall
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceAf@@YAEPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisCmMakeCallComplete
 */

NDIS_STATUS __stdcall NdisClMakeCall(
        NDIS_HANDLE NdisVcHandle,
        PCO_CALL_PARAMETERS CallParameters,
        NDIS_HANDLE ProtocolPartyContext,
        PNDIS_HANDLE NdisPartyHandle)
{
  struct _NDIS_CO_AF_BLOCK *v4; // rdi
  _QWORD *v6; // rsi
  __int64 v10; // rdx
  __int64 v11; // r8
  NDIS_STATUS result; // eax
  _QWORD *Pool2; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  bool v17; // cf
  void (__fastcall *ClDropPartyCompleteHandler)(int, void *); // rax
  KIRQL v19; // al
  void *CallMgrChars; // rax
  NDIS_HANDLE CallMgrPartyContext; // [rsp+50h] [rbp+8h] BYREF

  v4 = (struct _NDIS_CO_AF_BLOCK *)*((_QWORD *)NdisVcHandle + 8);
  v6 = 0LL;
  CallMgrPartyContext = 0LL;
  if ( !(unsigned __int8)ndisReferenceAf(v4) )
  {
    return -1073741823;
  }
  if ( !(unsigned __int8)ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v10, v11) )
  {
    ndisDereferenceAf((KSPIN_LOCK *)v4);
    return -1073741823;
  }
  if ( NdisPartyHandle )
  {
    *NdisPartyHandle = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'ocDN');
    v6 = Pool2;
    if ( !Pool2 )
    {
      ndisDereferenceAf((KSPIN_LOCK *)v4);
      ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v14, v15, v16);
      return -1073741670;
    }
    v17 = v4->ClMajorNdisVersion < 6;
    *Pool2 = NdisVcHandle;
    Pool2[2] = ProtocolPartyContext;
    if ( v17 )
    {
      Pool2[3] = v4->ClientEntries.ClIncomingDropPartyHandler;
      ClDropPartyCompleteHandler = v4->ClientEntries.ClDropPartyCompleteHandler;
    }
    else
    {
      Pool2[3] = v4->ClientChars.ClIncomingDropPartyHandler;
      ClDropPartyCompleteHandler = v4->ClientChars.ClDropPartyCompleteHandler;
    }
    v6[4] = ClDropPartyCompleteHandler;
  }
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  *((_DWORD *)NdisVcHandle + 1) |= 0x10u;
  KeReleaseSpinLock((PKSPIN_LOCK)NdisVcHandle + 2, v19);
  if ( v4->CmMajorNdisVersion >= 6 )
  {
    CallMgrChars = v4->CallMgrChars;
  }
  else
  {
    CallMgrChars = v4->CallMgrEntries;
  }
  result = (*((__int64 (__fastcall **)(_QWORD, PCO_CALL_PARAMETERS, _QWORD *, NDIS_HANDLE *))CallMgrChars + 7))(
             *((_QWORD *)NdisVcHandle + 18),
             CallParameters,
             v6,
             &CallMgrPartyContext);
  if ( result != 259 )
  {
    NdisCmMakeCallComplete(result, NdisVcHandle, v6, CallMgrPartyContext, CallParameters);
    return 259;
  }
  return result;
}
