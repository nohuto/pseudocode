/*
 * XREFs of AlepDestroyRedirectCallbackContext
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInspectConnectRequestComplete
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpPoolFree
 */

unsigned __int64 __fastcall AlepDestroyRedirectCallbackContext(void **a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  volatile signed __int32 *v4; // rcx
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  NetioDereferenceNetBufferList((__int64)*a1, 0LL);
  v4 = (volatile signed __int32 *)a1[40];
  if ( v4 )
  {
    AleRedirectRecordDereference(v4, v2, v3);
  }
  if ( a1[37] )
  {
    WfpPoolFree(a1 + 37);
  }
  if ( a1[35] )
  {
    WfpPoolFree(a1 + 35);
  }
  return WfpPoolFree((void **)&v6);
}
