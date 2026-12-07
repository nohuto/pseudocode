/*
 * XREFs of FlBindAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     FlpCreateClientInterface
 *     FlpCreateInterface
 *     FlpDereferenceClientInterface
 *     FlpDereferenceInterface
 *     FlpLogInterfaceBindFailure
 *     FlpOpenAdapterComplete
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall FlBindAdapter(ULONG_PTR a1, void *a2, __int64 a3)
{
  int *v3; // r13
  __int16 *v4; // r12
  __int64 v5; // r14
  _EX_RUNDOWN_REF *Interface; // rax
  _EX_RUNDOWN_REF *v9; // rbx
  int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax
  _OWORD *v14; // rdx
  _EX_RUNDOWN_REF *v15; // rcx
  __int128 v16; // xmm0
  _OWORD *v17; // rdx
  int Parameter; // edi
  __int64 *ClientInterface; // rax
  void (__fastcall *v20)(_EX_RUNDOWN_REF *, __int64); // rax
  int Count; // ecx
  __int64 v23; // r8
  PNDIS_HANDLE NdisBindingHandle; // [rsp+28h] [rbp-39h]
  __int64 v25; // [rsp+30h] [rbp-31h]
  __int64 v26; // [rsp+40h] [rbp-21h]
  __int64 v27; // [rsp+48h] [rbp-19h]
  _NDIS_OPEN_PARAMETERS OpenParameters; // [rsp+58h] [rbp-9h] BYREF

  v3 = (int *)(a3 + 176);
  v4 = (__int16 *)(a1 + 92);
  v5 = 0LL;
  memset(&OpenParameters, 0, sizeof(OpenParameters));
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *v3,
      *v4,
      0,
      0);
  }
  Interface = FlpCreateInterface(a1);
  v9 = Interface;
  if ( Interface )
  {
    HIDWORD(Interface[24].Ptr) |= 3u;
    LODWORD(Interface[40].Count) = *(_DWORD *)(a3 + 100);
    Interface[151].Count = *(ULONG_PTR *)(a3 + 24);
    Interface[152].Count = *(ULONG_PTR *)(a3 + 168);
    Interface[136].Count = *(ULONG_PTR *)(a3 + 168);
    LODWORD(Interface[137].Count) = *v3;
    LODWORD(Interface[141].Count) = 5;
    LODWORD(Interface[142].Count) = *(_DWORD *)(a3 + 36);
    Interface[143].Count = *(ULONG_PTR *)(a3 + 48);
    Interface[144].Count = *(ULONG_PTR *)(a3 + 64);
    LODWORD(Interface[138].Count) = *(_DWORD *)(a3 + 220);
    BYTE2(Interface[145].Ptr) = *(_BYTE *)(a3 + 104);
    LODWORD(Interface[146].Count) = *(_DWORD *)(a3 + 180);
    v10 = *(unsigned __int16 *)(a3 + 192);
    HIDWORD(Interface[146].Ptr) = v10;
    HIDWORD(Interface[147].Ptr) = *(_DWORD *)(a3 + 140);
    LODWORD(Interface[148].Count) = *(_DWORD *)(a3 + 76);
    v11 = HIDWORD(Interface[148].Ptr) & 0xFFFFFFFB | (*(_DWORD *)(a3 + 184) != 2 ? 4 : 0);
    HIDWORD(Interface[148].Ptr) = v11;
    v12 = v11 & 0xFFFFFFF7 | (*(_DWORD *)(a3 + 184) != 1 ? 8 : 0);
    HIDWORD(Interface[148].Ptr) = v12;
    if ( *(_DWORD *)(a3 + 184) )
    {
      BYTE4(Interface[145].Ptr) = 0;
      v12 &= 0xFFFFFF8F;
      HIDWORD(Interface[148].Ptr) = v12;
    }
    if ( v10 == 243 && *v4 == 23 )
    {
      HIDWORD(Interface[148].Ptr) = v12 | 0x2000;
    }
    Interface[154].Count = *(ULONG_PTR *)(a3 + 16);
    v13 = *(_QWORD *)(a3 + 264);
    *(_OWORD *)&v9[100].Count = *(_OWORD *)v13;
    *(_OWORD *)&v9[102].Count = *(_OWORD *)(v13 + 16);
    *(_OWORD *)&v9[104].Count = *(_OWORD *)(v13 + 32);
    v9[106].Count = *(ULONG_PTR *)(v13 + 48);
    LODWORD(v9[107].Count) = *(_DWORD *)(v13 + 56);
    HIDWORD(v9[182].Ptr) = HIDWORD(v9[101].Ptr);
    memmove(&v9[183], (const void *)(a3 + 106), *(unsigned __int16 *)(a3 + 104));
    v14 = *(_OWORD **)(a3 + 224);
    v15 = v9 + 155;
    if ( v14 )
    {
      *(_OWORD *)&v15->Count = *v14;
      *(_OWORD *)&v9[157].Count = v14[1];
      *(_OWORD *)&v9[159].Count = v14[2];
      *(_OWORD *)&v9[161].Count = v14[3];
      *(_OWORD *)&v9[163].Count = v14[4];
      *(_OWORD *)&v9[165].Count = v14[5];
      *(_OWORD *)&v9[167].Count = v14[6];
      v16 = v14[7];
      v17 = v14 + 8;
      *(_OWORD *)&v9[169].Count = v16;
      *(_OWORD *)&v9[171].Count = *v17;
      *(_OWORD *)&v9[173].Count = v17[1];
      *(_OWORD *)&v9[175].Count = v17[2];
      *(_OWORD *)&v9[177].Count = v17[3];
      *(_OWORD *)&v9[179].Count = v17[4];
      v9[181].Count = v17[5];
      LODWORD(v9[182].Count) = *((_DWORD *)v17 + 22);
    }
    else
    {
      memset(v15, 0, 0xDCuLL);
    }
    LODWORD(v27) = 1620;
    LODWORD(v26) = 16;
    LODWORD(v25) = 0;
    LODWORD(NdisBindingHandle) = 4;
    Parameter = NsiGetParameter(
                  1LL,
                  (__int64)&NPI_MS_NDIS_MODULEID,
                  7LL,
                  (__int64)&v9[138],
                  (__int64)NdisBindingHandle,
                  v25,
                  (__int64)&v9[119],
                  v26,
                  v27);
    if ( Parameter < 0 )
    {
      v23 = 9LL;
    }
    else
    {
      ClientInterface = FlpCreateClientInterface((__int64)v9);
      v5 = (__int64)ClientInterface;
      if ( ClientInterface )
      {
        ClientInterface[11] = v9[136].Count;
        *((_DWORD *)ClientInterface + 24) = v9[137].Count;
        *((_DWORD *)ClientInterface + 26) = v9[138].Count;
        *(_OWORD *)((char *)ClientInterface + 108) = FlIfDefaultTag;
        *((_BYTE *)ClientInterface + 80) = 1;
        v9[36].Count = (ULONG_PTR)ClientInterface;
        OpenParameters.AdapterName = *(PNDIS_STRING *)(a3 + 16);
        OpenParameters.MediumArray = (PNDIS_MEDIUM)(a1 + 484);
        OpenParameters.MediumArraySize = *(_DWORD *)(a1 + 480);
        OpenParameters.SelectedMediumIndex = (PUINT)&v9[39];
        OpenParameters.FrameTypeArray = (PNET_FRAME_TYPE)(a1 + 508);
        OpenParameters.FrameTypeArraySize = *(_DWORD *)(a1 + 504);
        OpenParameters.Header = (NDIS_OBJECT_HEADER)3670407;
        if ( (unk_1402338A2 & 4) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_FRAMING_BIND_PROGRESS,
            &MICROSOFT_TCPIP_PROVIDER,
            v9[137].Count,
            *(_WORD *)(a1 + 92),
            8,
            0);
        }
        Parameter = NdisOpenAdapterEx(*(NDIS_HANDLE *)(a1 + 368), v9, &OpenParameters, a2, (PNDIS_HANDLE)&v9[150]);
        if ( Parameter == 259 )
        {
          KeWaitForSingleObject(&v9[21], UserRequest, 0, 0, 0LL);
          Parameter = v9[24].Count;
        }
        if ( (unk_1402338A2 & 4) != 0 )
        {
          McTemplateK0qqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_FRAMING_BIND_PROGRESS,
            &MICROSOFT_TCPIP_PROVIDER,
            v9[137].Count,
            *(_WORD *)(a1 + 92),
            9,
            Parameter);
        }
        if ( Parameter >= 0 )
        {
          v20 = *(void (__fastcall **)(_EX_RUNDOWN_REF *, __int64))(a1 + 624);
          if ( v20 )
          {
            v20(v9, a3);
          }
          Parameter = FlpOpenAdapterComplete((__int64)v9);
          if ( Parameter >= 0 )
          {
            v9[1].Count = (ULONG_PTR)&gNetBTGlobalTriageBlock;
            v9->Count = (ULONG_PTR)&gWfpGlobalTriageBlock;
            goto LABEL_22;
          }
          goto LABEL_33;
        }
        if ( Parameter == -1073676263
          && !wcsncmp(
                OpenParameters.AdapterName->Buffer,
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
    Count = v9[137].Count;
    v4 = (__int16 *)(a1 + 92);
  }
  else
  {
    Count = *v3;
    Parameter = -1073741670;
    v23 = 0LL;
  }
  FlpLogInterfaceBindFailure(Count, *v4, v23, Parameter);
  if ( v5 )
  {
    goto LABEL_33;
  }
LABEL_37:
  if ( v9 )
  {
    FlpDereferenceInterface((__int64)v9);
  }
LABEL_22:
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_BIND_PROGRESS,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a3 + 176),
      *(_WORD *)(a1 + 92),
      1,
      Parameter);
  }
  return (unsigned int)Parameter;
}
