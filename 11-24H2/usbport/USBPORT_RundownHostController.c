/*
 * XREFs of USBPORT_RundownHostController @ 0x18000B3C4
 * Callers:
 *     USBPORT_RundownAllHostControllers @ 0x180025BE8 (USBPORT_RundownAllHostControllers.c)
 * Callees:
 *     USBPORT_EtwWriteHcData5 @ 0x18000B7C0 (USBPORT_EtwWriteHcData5.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x18000B8CC (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_EtwWriteHcDeviceEndpoint @ 0x18000BFA0 (USBPORT_EtwWriteHcDeviceEndpoint.c)
 *     USBPORT_ReferenceAllEndpoints @ 0x18000CAC4 (USBPORT_ReferenceAllEndpoints.c)
 *     USBPORT_DereferenceEndpoint @ 0x18000D914 (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_EtwWriteHcDeviceData4 @ 0x18000FAAC (USBPORT_EtwWriteHcDeviceData4.c)
 *     USBPORT_EndpointFromHandle @ 0x1800158C0 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x180018A10 (USBPORT_DereferenceDeviceHandle.c)
 *     RtlStringCbPrintfA @ 0x18003DE2C (RtlStringCbPrintfA.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

_OWORD *__fastcall USBPORT_RundownHostController(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // edx
  unsigned int (__fastcall *v4)(_QWORD, GUID *, __int64, int *); // rax
  unsigned __int16 v5; // r14
  char *v6; // r12
  __int64 v7; // rbx
  _OWORD *result; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // r8d
  void (__fastcall *v12)(_QWORD, GUID *, _QWORD, _QWORD); // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  void *v17; // rdx
  unsigned __int16 v18; // ax
  __int16 v19; // r14
  __int64 v20; // rax
  unsigned int v21; // edi
  __int64 v22; // rsi
  char *Pool2; // rax
  char *v24; // rax
  __int16 v25; // ax
  int v26; // [rsp+20h] [rbp-49h]
  int v27; // [rsp+20h] [rbp-49h]
  int v28; // [rsp+20h] [rbp-49h]
  _OWORD v29[5]; // [rsp+70h] [rbp+7h] BYREF
  int v30; // [rsp+D0h] [rbp+67h] BYREF
  int v31; // [rsp+D8h] [rbp+6Fh] BYREF
  void *v32; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 64);
  v29[0] = 0LL;
  v31 = 0;
  USBPORT_AssertSig(v1);
  v4 = *(unsigned int (__fastcall **)(_QWORD, GUID *, __int64, int *))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( !v4 || v4(*(_QWORD *)(v1 + 1088), &GUID_IDLE_STATUS, 4LL, &v31) )
  {
    v30 = -1;
  }
  else
  {
    LOBYTE(v30) = (v31 & 8) != 0;
    BYTE1(v30) = v31 & 1;
    BYTE2(v30) = (v31 & 4) != 0;
    HIBYTE(v30) = (v31 & 2) != 0;
  }
  v32 = *(void **)(v1 + 5976);
  if ( v32 && (v19 = *(_WORD *)(v1 + 5968)) != 0 )
  {
    v5 = v19 + 2;
  }
  else
  {
    v32 = &unk_1800468A0;
    v5 = 2;
  }
  v6 = 0LL;
  if ( *(_BYTE *)(v1 + 2096) )
  {
    v20 = *(_QWORD *)(v1 + 1512);
    v3 = *(unsigned __int16 *)(v20 + 10);
    if ( (_WORD)v3 )
    {
      v21 = v3 + 2 + *(unsigned __int16 *)(v20 + 20);
      v22 = v21;
      Pool2 = (char *)ExAllocatePool2(64LL, v21, 1885500277LL);
      if ( Pool2 )
      {
        v6 = Pool2;
        if ( RtlStringCbPrintfA(
               Pool2,
               v21,
               "%s\\%s",
               (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 8LL)),
               (const char *)(*(_QWORD *)(v1 + 1512) + *(unsigned __int16 *)(*(_QWORD *)(v1 + 1512) + 22LL))) < 0 )
          goto LABEL_35;
        v24 = v6;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v22;
        }
        while ( v22 );
        if ( !v22 )
        {
LABEL_35:
          ExFreePoolWithTag(v6, 0x70627375u);
          v6 = 0LL;
        }
      }
    }
  }
  USBPORT_EtwWriteHcData5(a1, v3, v1 + 7136, (unsigned int)&v30, v26, (__int64)v32, v5, v1 + 7136);
  if ( v6 )
    ExFreePoolWithTag(v6, 0x70627375u);
  v12 = *(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 464LL);
  if ( v12 )
    v12(*(_QWORD *)(v1 + 1088), &GUID_HC_DEVICE_DATA, 0LL, 0LL);
  USBPORT_ReferenceAllDeviceHandles(a1, (unsigned int)v29, v11, 1148089682, v27, (__int64)v29);
  while ( 1 )
  {
    v14 = *(_QWORD *)&v29[0];
    if ( *(_OWORD **)&v29[0] == v29 )
      break;
    if ( *(_OWORD **)(*(_QWORD *)&v29[0] + 8LL) != v29
      || (v15 = **(_QWORD **)&v29[0], *(_QWORD *)(**(_QWORD **)&v29[0] + 8LL) != *(_QWORD *)&v29[0]) )
    {
LABEL_38:
      __fastfail(3u);
    }
    *(_QWORD *)&v29[0] = **(_QWORD **)&v29[0];
    *(_QWORD *)(v15 + 8) = v29;
    v16 = *(_QWORD *)(v14 - 48);
    v17 = *(void **)(v16 + 472);
    if ( v17 && (v25 = *(_WORD *)(v16 + 464)) != 0 )
    {
      v18 = v25 + 2;
    }
    else
    {
      v17 = &unk_1800468A0;
      v18 = 2;
    }
    USBPORT_EtwWriteHcDeviceData4(
      a1,
      v16,
      &USBPORT_ETW_EVENT_DEVICE_INFORMATION,
      0LL,
      v16 + 132,
      18,
      v16 + 248,
      32,
      v16 + 16,
      4,
      v17,
      v18);
    LOBYTE(v28) = 1;
    USBPORT_DereferenceDeviceHandle(a1, v16, v29, 1148089682LL, v28);
  }
  USBPORT_ReferenceAllEndpoints(a1, v13, v29);
  while ( 1 )
  {
    v7 = *(_QWORD *)&v29[0];
    result = v29;
    if ( *(_OWORD **)&v29[0] == v29 )
      return result;
    if ( *(_OWORD **)(*(_QWORD *)&v29[0] + 8LL) != v29 )
      goto LABEL_38;
    v9 = **(_QWORD **)&v29[0];
    if ( *(_QWORD *)(**(_QWORD **)&v29[0] + 8LL) != *(_QWORD *)&v29[0] )
      goto LABEL_38;
    *(_QWORD *)&v29[0] = **(_QWORD **)&v29[0];
    *(_QWORD *)(v9 + 8) = v29;
    v10 = USBPORT_EndpointFromHandle(v7 - 56);
    USBPORT_EtwWriteHcDeviceEndpoint(a1, *(_QWORD *)(v10 + 620), v10, &USBPORT_ETW_EVENT_ENDPOINT_INFORMATION);
    USBPORT_DereferenceEndpoint(a1, v7 - 56);
  }
}
