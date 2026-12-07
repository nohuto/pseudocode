/*
 * XREFs of TlShimNblEventNotifyFn
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference
 *     WfpFreeRioAppId
 */

__int64 __fastcall TlShimNblEventNotifyFn(
        int a1,
        NET_BUFFER_LIST *a2,
        __int64 a3,
        unsigned __int16 a4,
        volatile signed __int32 *a5,
        UINT64 contextTag)
{
  unsigned __int32 Context0; // edi
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v13; // rax
  __int64 v14; // [rsp+48h] [rbp-10h]

  Context0 = 0;
  v9 = a1 - 1;
  if ( v9 && (v10 = v9 - 1) != 0 && (v11 = v10 - 1) != 0 )
  {
    if ( v11 == 2 )
    {
      if ( contextTag == 5 )
      {
        AleRedirectRecordDereference(a5, (__int64)a2, a3);
      }
      else if ( contextTag == 8 )
      {
        WfpFreeRioAppId((void **)a5);
      }
    }
  }
  else
  {
    if ( contextTag != 4 && contextTag != 9 )
    {
      Context0 = FwpsNetBufferListRetrieveContext0(a2, contextTag, 1u, 0, 0LL);
    }
    LODWORD(v14) = 0;
    v13 = FwppNetBufferListAssociateContext(
            1LL,
            a3,
            a4,
            (__int64)a5,
            contextTag,
            0LL,
            0LL,
            0LL,
            (__int64)&TlShimNblEventNotifyFn,
            v14);
    if ( v13 )
    {
      return (unsigned __int32)v13;
    }
  }
  return Context0;
}
