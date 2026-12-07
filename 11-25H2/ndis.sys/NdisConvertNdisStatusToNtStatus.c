/*
 * XREFs of NdisConvertNdisStatusToNtStatus
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisIfNdisProvidedInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisWdfRegisterMiniportDriver
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisConvertNdisStatusToNtStatus(int a1)
{
  __int64 result; // rax

  if ( a1 < 0 )
  {
    result = 3221225507LL;
    if ( a1 != -1073676266 )
    {
      return (unsigned int)a1;
    }
  }
  else
  {
    if ( a1 && a1 != 259 && a1 != 1076035585 )
    {
      return (unsigned int)-1073741823;
    }
    return (unsigned int)a1;
  }
  return result;
}
