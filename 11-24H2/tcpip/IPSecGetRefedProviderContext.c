/*
 * XREFs of IPSecGetRefedProviderContext @ 0x14018EC50
 * Callers:
 *     IPSecStoreNlInterface @ 0x14018B43C (IPSecStoreNlInterface.c)
 *     IPSecDeRefNlInterface @ 0x14018EBE4 (IPSecDeRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x140270670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1402709C4 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x140128A80 (IPSecGetProviderContextFromClientInfo.c)
 */

__int64 __fastcall IPSecGetRefedProviderContext(__int64 a1, int a2)
{
  volatile signed __int32 *v2; // rcx
  int v3; // r8d

  v2 = (volatile signed __int32 *)&unk_14022F690;
  if ( a2 )
    v2 = (volatile signed __int32 *)&unk_14022F6A0;
  if ( RoReferenceEx(v2) )
    return IPSecGetProviderContextFromClientInfo((__int64)&gIPSecNlTaskOffloadClientInfo, v3);
  else
    return 0LL;
}
