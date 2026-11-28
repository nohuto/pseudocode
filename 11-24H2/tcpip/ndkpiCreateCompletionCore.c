/*
 * XREFs of ndkpiCreateCompletionCore @ 0x1401A9EFC
 * Callers:
 *     NdkpiCreateCompletion @ 0x1401A7E90 (NdkpiCreateCompletion.c)
 *     NdkpiCreateConnector @ 0x1401A7EB0 (NdkpiCreateConnector.c)
 *     NdkpiCreateCq @ 0x1401A7FA0 (NdkpiCreateCq.c)
 *     NdkpiCreateListener @ 0x1401A8100 (NdkpiCreateListener.c)
 *     NdkpiCreateMr @ 0x1401A8230 (NdkpiCreateMr.c)
 *     NdkpiCreateMw @ 0x1401A8340 (NdkpiCreateMw.c)
 *     NdkpiCreatePd @ 0x1401A8430 (NdkpiCreatePd.c)
 *     NdkpiCreateQp @ 0x1401A8520 (NdkpiCreateQp.c)
 *     NdkpiCreateQpWithSrq @ 0x1401A86E0 (NdkpiCreateQpWithSrq.c)
 *     NdkpiCreateSharedEndpoint @ 0x1401A8880 (NdkpiCreateSharedEndpoint.c)
 *     NdkpiCreateSrq @ 0x1401A89A0 (NdkpiCreateSrq.c)
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     McTemplateK0pqpqq_EtwWriteTransfer @ 0x1401A68D8 (McTemplateK0pqpqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall ndkpiCreateCompletionCore(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  int v6; // esi
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int64 (__fastcall **v17)(); // rax
  unsigned __int128 v18; // [rsp+40h] [rbp-38h] BYREF

  v6 = a2;
  if ( dword_140229424 )
  {
    v18 = 0LL;
    if ( (byte_1402339C7 & 0x20) != 0 )
    {
      v18 = *(unsigned __int64 *)(a1 + 16);
      McTemplateK0pqpqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, (const GUID *)&v18);
    }
  }
  if ( v6 >= 0 )
  {
    v8 = *(_DWORD *)(a3 + 4);
    *(_QWORD *)(a3 + 8) = a1;
    v9 = v8 - 2;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  v16 = v15 - 1;
                  if ( v16 )
                  {
                    if ( v16 != 1 )
                      goto LABEL_24;
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v17 = NdkpiSrqDispatch;
                  }
                  else
                  {
                    *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                    v17 = NdkpiListenerDispatch;
                  }
                }
                else
                {
                  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                  v17 = NdkpiConnectorDispatch;
                }
              }
              else
              {
                *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
                v17 = NdkpiSharedEndpointDispatch;
              }
            }
            else
            {
              *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
              v17 = NdkpiPdDispatch;
            }
          }
          else
          {
            *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
            v17 = NdkpiMwDispatch;
          }
        }
        else
        {
          *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
          v17 = NdkpiMrDispatch;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
        v17 = NdkpiCqDispatch;
      }
    }
    else
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a3 + 40);
      v17 = NdkpiQpDispatch;
    }
    *(_QWORD *)(a3 + 40) = v17;
LABEL_24:
    if ( !a4 )
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)v6, a3);
    return;
  }
  if ( !a4 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 8))(*(_QWORD *)(a1 + 16), (unsigned int)v6, a3);
  PplFreeToLookasideList((__int64)FlpRequestBlockPool, (void *)a1);
}
