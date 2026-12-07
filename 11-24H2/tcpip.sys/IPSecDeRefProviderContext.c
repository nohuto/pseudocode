/*
 * XREFs of IPSecDeRefProviderContext
 * Callers:
 *     IPSecDeRefNlInterface
 *     IPSecStoreNlInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // r8

  v2 = (volatile signed __int32 *)&unk_14022F690;
  if ( a2 )
  {
    v2 = (volatile signed __int32 *)&unk_14022F6A0;
  }
  if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFE) == 3 )
  {
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
  }
}
