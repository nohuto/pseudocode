/*
 * XREFs of IppLogRouteChangeEvents
 * Callers:
 *     IppCommitSetAllRouteParameters
 *     IppDeleteUnicastRoute
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 *     IppValidateSetAllRouteParameters
 * Callees:
 *     __security_check_cookie
 *     IppGetAddressesFromRoute
 *     McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer
 *     memset
 */

void __fastcall IppLogRouteChangeEvents(int a1, _DWORD *a2, __int64 a3, int a4)
{
  __int64 v8; // r8
  int v9; // eax
  const EVENT_DESCRIPTOR *v10; // rdx
  unsigned int v11; // r10d
  __int64 v12; // [rsp+28h] [rbp-100h]
  __int64 v13; // [rsp+30h] [rbp-F8h]
  __int64 v14; // [rsp+38h] [rbp-F0h]
  int v15; // [rsp+48h] [rbp-E0h]
  int v16; // [rsp+58h] [rbp-D0h]
  __int64 v17; // [rsp+60h] [rbp-C8h]
  __int64 v18; // [rsp+68h] [rbp-C0h]
  int v19; // [rsp+70h] [rbp-B8h]
  int v20; // [rsp+78h] [rbp-B0h]
  int v21; // [rsp+80h] [rbp-A8h]
  int v22; // [rsp+88h] [rbp-A0h]
  int v23; // [rsp+90h] [rbp-98h]
  int v24; // [rsp+98h] [rbp-90h]
  int v25; // [rsp+A8h] [rbp-80h] BYREF
  int v26; // [rsp+ACh] [rbp-7Ch] BYREF
  int v27; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v28[128]; // [rsp+B8h] [rbp-70h] BYREF
  _BYTE v29[128]; // [rsp+138h] [rbp+10h] BYREF

  memset(v29, 0, sizeof(v29));
  memset(v28, 0, sizeof(v28));
  v25 = 0;
  v27 = 0;
  v26 = 0;
  IppGetAddressesFromRoute(a3, 0LL, &v27, (__int64)v29, &v26, (PSOCKADDR_IN6)v28, &v25);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( dword_140229424
        && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a3 + 56) + 396LL) & 2) != 0)
        && (unk_1402339C5 & 4) != 0 )
      {
        v24 = a4;
        v23 = 0;
        v22 = 0;
        v21 = 0;
        v20 = 0;
        v19 = 0;
        v18 = *(unsigned int *)(a3 + 116);
        v17 = *(unsigned int *)(a3 + 112);
        v16 = v25;
        v15 = v26;
        LODWORD(v14) = v27;
        LODWORD(v13) = *a2;
        v9 = *(_DWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
        v10 = (const EVENT_DESCRIPTOR *)&IP_ROUTE_DELETED_V1;
        goto LABEL_6;
      }
    }
    else if ( dword_140229424
           && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a3 + 56) + 396LL) & 2) != 0)
           && (unk_1402339C5 & 8) != 0 )
    {
      v11 = *(unsigned __int8 *)(a3 + 28);
      v24 = 0;
      v23 = (v11 >> 2) & 1;
      v8 = (v11 >> 1) & 1;
      v22 = (v11 >> 1) & 1;
      v21 = (v11 >> 3) & 1;
      v20 = v11 & 1;
      v19 = *(_DWORD *)(a3 + 124);
      v18 = *(unsigned int *)(a3 + 116);
      v17 = *(unsigned int *)(a3 + 112);
      v10 = (const EVENT_DESCRIPTOR *)&IP_ROUTE_PROPERTY_CHANGE_V1;
      v16 = v25;
      v15 = v26;
      LODWORD(v14) = v27;
      LODWORD(v13) = *a2;
      v9 = *(_DWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
      goto LABEL_6;
    }
  }
  else if ( dword_140229424
         && (!TcpipTraceFiltersExist || (*(_BYTE *)(*(_QWORD *)(a3 + 56) + 396LL) & 2) != 0)
         && (unk_1402339C5 & 4) != 0 )
  {
    v24 = 0;
    v23 = 0;
    v22 = 0;
    v21 = 0;
    v20 = 0;
    v19 = 0;
    v18 = *(unsigned int *)(a3 + 116);
    v17 = *(unsigned int *)(a3 + 112);
    v16 = v25;
    v15 = v26;
    LODWORD(v14) = v27;
    LODWORD(v13) = *a2;
    v9 = *(_DWORD *)(*(_QWORD *)(a3 + 56) + 8LL);
    v10 = (const EVENT_DESCRIPTOR *)&IP_ROUTE_CREATED_V1;
LABEL_6:
    LODWORD(v12) = v9;
    McTemplateK0pqqqbr3qbr5qxxqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v10,
      v8,
      a3,
      v12,
      v13,
      v14,
      v29,
      v15,
      v28,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24);
  }
}
