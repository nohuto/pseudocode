/*
 * XREFs of IPSecGetRefedProviderContext
 * Callers:
 *     IPSecDeRefNlInterface
 *     IPSecStoreNlInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     IPSecGetProviderContextFromClientInfo
 *     RoReferenceEx
 */

__int64 __fastcall IPSecGetRefedProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // rcx
  int v3; // r8d

  v2 = (volatile signed __int32 *)&unk_14022F590;
  if ( a2 )
  {
    v2 = (volatile signed __int32 *)&unk_14022F5A0;
  }
  if ( RoReferenceEx(v2) )
  {
    return IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNlTaskOffloadClientInfo, v3);
  }
  else
  {
    return 0LL;
  }
}
