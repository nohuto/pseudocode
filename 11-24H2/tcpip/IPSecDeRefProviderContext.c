/*
 * XREFs of IPSecDeRefProviderContext @ 0x14012694C
 * Callers:
 *     IPSecStoreNlInterface @ 0x14018B43C (IPSecStoreNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x14018EBE4 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140270670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402709C4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // r8

  v2 = (volatile signed __int32 *)&unk_14022F690;
  if ( a2 )
    v2 = (volatile signed __int32 *)&unk_14022F6A0;
  if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
