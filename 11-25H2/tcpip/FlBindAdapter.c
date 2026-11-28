/*
 * XREFs of FlBindAdapter @ 0x1400FC710
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E5D0 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpDereferenceClientInterface @ 0x1400D4D78 (FlpDereferenceClientInterface.c)
 *     FlpCreateClientInterface @ 0x1400FCD04 (FlpCreateClientInterface.c)
 *     FlpOpenAdapterComplete @ 0x1400FD4DC (FlpOpenAdapterComplete.c)
 *     FlpLogInterfaceBindFailure @ 0x1400FDB80 (FlpLogInterfaceBindFailure.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlpCreateInterface @ 0x14013F934 (FlpCreateInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall FlBindAdapter(__int64 a1, void *a2, __int64 a3)
{
  int *v3; // r13
  _WORD *v4; // r12
  volatile signed __int32 *v5; // r14
  __int64 Interface; // rax
  _QWORD *v9; // rbx
  int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax
  _OWORD *v14; // rdx
  _OWORD *v15; // rcx
  __int128 v16; // xmm0
  _OWORD *v17; // rdx
  NDIS_STATUS Parameter; // edi
  __int64 ClientInterface; // rax
  void (__fastcall *v20)(_QWORD *, __int64); // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+58h] [rbp-9h] BYREF

  v3 = (int *)(a3 + 176);
  v4 = (_WORD *)(a1 + 92);
  v5 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *v4,
      0,
      0);
  Interface = FlpCreateInterface(a1);
  v9 = (_QWORD *)Interface;
  if ( Interface )
  {
    *(_DWORD *)(Interface + 196) |= 3u;
    *(_DWORD *)(Interface + 320) = *(_DWORD *)(a3 + 100);
    *(_QWORD *)(Interface + 1208) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(Interface + 1216) = *(_QWORD *)(a3 + 168);
    *(_QWORD *)(Interface + 1088) = *(_QWORD *)(a3 + 168);
    *(_DWORD *)(Interface + 1096) = *v3;
    *(_DWORD *)(Interface + 1128) = 5;
    *(_DWORD *)(Interface + 1136) = *(_DWORD *)(a3 + 36);
    *(_QWORD *)(Interface + 1144) = *(_QWORD *)(a3 + 48);
    *(_QWORD *)(Interface + 1152) = *(_QWORD *)(a3 + 64);
    *(_DWORD *)(Interface + 1104) = *(_DWORD *)(a3 + 220);
    *(_BYTE *)(Interface + 1162) = *(_BYTE *)(a3 + 104);
    *(_DWORD *)(Interface + 1168) = *(_DWORD *)(a3 + 180);
    v10 = *(unsigned __int16 *)(a3 + 192);
    *(_DWORD *)(Interface + 1172) = v10;
    *(_DWORD *)(Interface + 1180) = *(_DWORD *)(a3 + 140);
    *(_DWORD *)(Interface + 1184) = *(_DWORD *)(a3 + 76);
    v11 = *(_DWORD *)(Interface + 1188) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
    *(_DWORD *)(Interface + 1188) = v11;
    v12 = v11 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
    *(_DWORD *)(Interface + 1188) = v12;
    if ( *(_DWORD *)(a3 + 184) )
    {
      *(_BYTE *)(Interface + 1164) = 0;
      v12 &= 0xFFFFFF8F;
      *(_DWORD *)(Interface + 1188) = v12;
    }
    if ( v10 == 243 && *v4 == 23 )
      *(_DWORD *)(Interface + 1188) = v12 | 0x2000;
    *(_QWORD *)(Interface + 1232) = *(_QWORD *)(a3 + 16);
    v13 = *(_QWORD *)(a3 + 264);
    *((_OWORD *)v9 + 50) = *(_OWORD *)v13;
    *((_OWORD *)v9 + 51) = *(_OWORD *)(v13 + 16);
    *((_OWORD *)v9 + 52) = *(_OWORD *)(v13 + 32);
    v9[106] = *(_QWORD *)(v13 + 48);
    *((_DWORD *)v9 + 214) = *(_DWORD *)(v13 + 56);
    *((_DWORD *)v9 + 365) = *((_DWORD *)v9 + 203);
    memmove(v9 + 183, (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
    v14 = *(_OWORD **)(a3 + 224);
    v15 = v9 + 155;
    if ( v14 )
    {
      *v15 = *v14;
      *(_OWORD *)(v9 + 157) = v14[1];
      *(_OWORD *)(v9 + 159) = v14[2];
      *(_OWORD *)(v9 + 161) = v14[3];
      *(_OWORD *)(v9 + 163) = v14[4];
      *(_OWORD *)(v9 + 165) = v14[5];
      *(_OWORD *)(v9 + 167) = v14[6];
      v16 = v14[7];
      v17 = v14 + 8;
      *(_OWORD *)(v9 + 169) = v16;
      *(_OWORD *)(v9 + 171) = *v17;
      *(_OWORD *)(v9 + 173) = v17[1];
      *(_OWORD *)(v9 + 175) = v17[2];
      *(_OWORD *)(v9 + 177) = v17[3];
      *(_OWORD *)(v9 + 179) = v17[4];
      v9[181] = *((_QWORD *)v17 + 10);
      *((_DWORD *)v9 + 364) = *((_DWORD *)v17 + 22);
    }
    else
    {
      memset(v15, 0, 0xDCuLL);
    }
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, v9 + 138, 4, 0, v9 + 119, 16, 1620);
    if ( Parameter < 0 )
    {
      v23 = 9LL;
    }
    else
    {
      ClientInterface = FlpCreateClientInterface(v9);
      v5 = (volatile signed __int32 *)ClientInterface;
      if ( ClientInterface )
      {
        *(_QWORD *)(ClientInterface + 88) = v9[136];
        *(_DWORD *)(ClientInterface + 96) = *((_DWORD *)v9 + 274);
        *(_DWORD *)(ClientInterface + 104) = *((_DWORD *)v9 + 276);
        *(_OWORD *)(ClientInterface + 108) = FlIfDefaultTag;
        *(_BYTE *)(ClientInterface + 80) = 1;
        v9[36] = ClientInterface;
        OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
        OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
        OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
        OpenParameters.SelectedMediumIndex = (PUINT)(v9 + 39);
        OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
        OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
        OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
        if ( (byte_1402338A2 & 4) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            *((_DWORD *)v9 + 274),
            *(_WORD *)(a1 + 92),
            8,
            0);
        Parameter = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v9, &OpenParameters, a2, (PNDIS_HANDLE)v9 + 150);
        if ( Parameter == 259 )
        {
          KeWaitForSingleObject(v9 + 21, UserRequest, 0, 0, 0LL);
          Parameter = *((_DWORD *)v9 + 48);
        }
        if ( (byte_1402338A2 & 4) != 0 )
          McTemplateK0qqqq_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
            (__int64)&MICROSOFT_TCPIP_PROVIDER,
            *((_DWORD *)v9 + 274),
            *(_WORD *)(a1 + 92),
            9,
            Parameter);
        if ( Parameter >= 0 )
        {
          v20 = *(void (__fastcall **)(_QWORD *, __int64))(a1 + 624);
          if ( v20 )
            v20(v9, a3);
          Parameter = FlpOpenAdapterComplete(v9);
          if ( Parameter >= 0 )
          {
            v9[1] = &gNetBTGlobalTriageBlock;
            *v9 = &gWfpGlobalTriageBlock;
            goto LABEL_22;
          }
          goto LABEL_33;
        }
        if ( Parameter == -1073676263
          && !wcsncmp(
                (const wchar_t *)OpenParameters.AdapterName->Buffer,
                L"\\DEVICE\\{93123211-9629-4E04-82F0-EA2E4F221468}",
                OpenParameters.AdapterName->Length) )
        {
LABEL_33:
          FlpDereferenceClientInterface(v5);
          goto LABEL_37;
        }
        v23 = 2LL;
      }
      else
      {
        Parameter = -1073741670;
        v23 = 1LL;
      }
    }
    v22 = *((unsigned int *)v9 + 274);
    v4 = (_WORD *)(a1 + 92);
  }
  else
  {
    v22 = (unsigned int)*v3;
    Parameter = -1073741670;
    v23 = 0LL;
  }
  FlpLogInterfaceBindFailure(v22, (unsigned __int16)*v4, v23, (unsigned int)Parameter);
  if ( v5 )
    goto LABEL_33;
LABEL_37:
  if ( v9 )
    FlpDereferenceInterface(v9);
LABEL_22:
  if ( (byte_1402338A2 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_BIND_PROGRESS,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a3 + 176),
      *(_WORD *)(a1 + 92),
      1,
      Parameter);
  return (unsigned int)Parameter;
}
