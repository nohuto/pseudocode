/*
 * XREFs of ?ndisSetupUpwardHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisSetupLwfMiniportHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisIsVerifierDummyHandler@@YA_NPEAX@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisSetupUpwardHandlers(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_FILTER_BLOCK *HighestFilter; // rdi
  int v3; // esi
  unsigned int StackFlags; // edx
  int (__fastcall *OidRequestHandler)(void *, _NDIS_OID_REQUEST *); // rcx
  unsigned int v6; // eax
  bool v7; // r8
  int v8; // edx
  unsigned int v9; // eax
  _NDIS_FILTER_BLOCK *LowerFilter; // rdx
  _NDIS_FILTER_BLOCK *HigherFilter; // r9
  int v12; // eax
  void (__fastcall *SendNetBufferListsCompleteHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rax
  bool v14; // zf
  void *FilterModuleContext; // rax
  _NDIS_OBJECT_HEADER *p_Header; // rax
  _NDIS_OBJECT_HEADER *NextIndicateReceiveNetBufferListsObject; // r9
  _NDIS_OBJECT_HEADER *v18; // rax
  _NDIS_FILTER_BLOCK *LowestFilter; // rdx
  int v20; // r8d
  void (__fastcall *v21)(void *, _NET_BUFFER_LIST *, unsigned int); // rax
  void *v22; // rax
  _NDIS_OBJECT_HEADER *NextSendNetBufferListsCompleteObject; // rax
  _NDIS_OBJECT_HEADER *v24; // rdx
  _NDIS_OBJECT_HEADER *v25; // rax
  _NDIS_MEDIUM MediaType; // ecx
  void (__fastcall *v27)(void *, _NDIS_PACKET **, unsigned int); // rax

  HighestFilter = a1->HighestFilter;
  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x47u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
  StackFlags = HighestFilter->StackFlags;
  HighestFilter->NextSendNetBufferListsCompleteHandler = a1->NoFilter.SendNetBufferListsCompleteHandler;
  HighestFilter->NextSendNetBufferListsCompleteContext = a1->NoFilter.SendNetBufferListsCompleteContext;
  HighestFilter->NextSendNetBufferListsCompleteTracker = a1->NoFilter.SendNetBufferListsCompleteTracker;
  HighestFilter->NextSendNetBufferListsCompleteObject = a1->NoFilter.SendNetBufferListsCompleteObject;
  HighestFilter->NextIndicateReceiveNetBufferListsHandler = a1->NoFilter.IndicateNetBufferListsHandler;
  HighestFilter->NextIndicateReceiveNetBufferListsContext = a1->NoFilter.IndicateNetBufferListsContext;
  HighestFilter->NextIndicateReceiveNetBufferListsTracker = a1->NoFilter.IndicateNetBufferListsTracker;
  HighestFilter->NextIndicateReceiveNetBufferListsObject = a1->NoFilter.IndicateNetBufferListsObject;
  OidRequestHandler = HighestFilter->FilterDriver->DefaultFilterCharacteristics.OidRequestHandler;
  v6 = StackFlags;
  v7 = OidRequestHandler != 0LL;
  v8 = StackFlags | 1;
  v9 = v6 & 0xFFFFFFFE;
  if ( !OidRequestHandler )
  {
    v8 = v9;
  }
  HighestFilter->StackFlags = v8;
  LowerFilter = HighestFilter->LowerFilter;
  for ( a1->ReceiveFilters = 0; LowerFilter; LowerFilter = LowerFilter->LowerFilter )
  {
    HigherFilter = LowerFilter->HigherFilter;
    if ( v7 || !LowerFilter->FilterDriver->DefaultFilterCharacteristics.OidRequestHandler )
    {
      LowerFilter->StackFlags &= ~1u;
    }
    else
    {
      LowerFilter->StackFlags |= 1u;
      v7 = 1;
    }
    v12 = v3 + 1;
    if ( (HigherFilter->Flags & 0x8000) == 0 )
    {
      v12 = v3;
    }
    v3 = v12;
    SendNetBufferListsCompleteHandler = HigherFilter->Characteristics.SendNetBufferListsCompleteHandler;
    if ( SendNetBufferListsCompleteHandler )
    {
      LowerFilter->NextSendNetBufferListsCompleteHandler = SendNetBufferListsCompleteHandler;
      v14 = !ndisIsVerifierDummyHandler(HigherFilter->Characteristics.SendNetBufferListsCompleteHandler);
      FilterModuleContext = HigherFilter;
      if ( v14 )
      {
        FilterModuleContext = HigherFilter->FilterModuleContext;
      }
      LowerFilter->NextSendNetBufferListsCompleteContext = FilterModuleContext;
      LowerFilter->NextSendNetBufferListsCompleteTracker = HigherFilter->NblTracker;
      p_Header = &HigherFilter->Header;
    }
    else
    {
      LowerFilter->NextSendNetBufferListsCompleteHandler = HigherFilter->NextSendNetBufferListsCompleteHandler;
      LowerFilter->NextSendNetBufferListsCompleteContext = HigherFilter->NextSendNetBufferListsCompleteContext;
      LowerFilter->NextSendNetBufferListsCompleteTracker = HigherFilter->NextSendNetBufferListsCompleteTracker;
      p_Header = HigherFilter->NextSendNetBufferListsCompleteObject;
    }
    LowerFilter->NextSendNetBufferListsCompleteObject = p_Header;
    if ( HigherFilter->Characteristics.ReceiveNetBufferListsHandler )
    {
      if ( !v3 )
      {
        ++a1->ReceiveFilters;
      }
      LowerFilter->NextIndicateReceiveNetBufferListsHandler = HigherFilter->Characteristics.ReceiveNetBufferListsHandler;
      v14 = !ndisIsVerifierDummyHandler((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))HigherFilter->Characteristics.ReceiveNetBufferListsHandler);
      v18 = NextIndicateReceiveNetBufferListsObject;
      if ( v14 )
      {
        v18 = *(_NDIS_OBJECT_HEADER **)&NextIndicateReceiveNetBufferListsObject[6].Type;
      }
      LowerFilter->NextIndicateReceiveNetBufferListsContext = v18;
      LowerFilter->NextIndicateReceiveNetBufferListsTracker = *(NDIS_NBL_TRACKER_HANDLE__ **)&NextIndicateReceiveNetBufferListsObject[162].Type;
    }
    else
    {
      LowerFilter->NextIndicateReceiveNetBufferListsHandler = HigherFilter->NextIndicateReceiveNetBufferListsHandler;
      LowerFilter->NextIndicateReceiveNetBufferListsContext = HigherFilter->NextIndicateReceiveNetBufferListsContext;
      LowerFilter->NextIndicateReceiveNetBufferListsTracker = HigherFilter->NextIndicateReceiveNetBufferListsTracker;
      NextIndicateReceiveNetBufferListsObject = HigherFilter->NextIndicateReceiveNetBufferListsObject;
    }
    LowerFilter->NextIndicateReceiveNetBufferListsObject = NextIndicateReceiveNetBufferListsObject;
  }
  LowestFilter = a1->LowestFilter;
  v20 = v3 + 1;
  v21 = LowestFilter->Characteristics.SendNetBufferListsCompleteHandler;
  if ( (LowestFilter->Flags & 0x8000) == 0 )
  {
    v20 = v3;
  }
  if ( v21 )
  {
    a1->Next.SendNetBufferListsCompleteHandler = v21;
    v14 = !ndisIsVerifierDummyHandler(LowestFilter->Characteristics.SendNetBufferListsCompleteHandler);
    v22 = LowestFilter;
    if ( v14 )
    {
      v22 = LowestFilter->FilterModuleContext;
    }
    a1->Next.SendNetBufferListsCompleteContext = v22;
    a1->Next.SendNetBufferListsCompleteTracker = LowestFilter->NblTracker;
    NextSendNetBufferListsCompleteObject = &LowestFilter->Header;
  }
  else
  {
    a1->Next.SendNetBufferListsCompleteHandler = LowestFilter->NextSendNetBufferListsCompleteHandler;
    a1->Next.SendNetBufferListsCompleteContext = LowestFilter->NextSendNetBufferListsCompleteContext;
    a1->Next.SendNetBufferListsCompleteTracker = LowestFilter->NextSendNetBufferListsCompleteTracker;
    NextSendNetBufferListsCompleteObject = LowestFilter->NextSendNetBufferListsCompleteObject;
  }
  a1->Next.SendNetBufferListsCompleteObject = NextSendNetBufferListsCompleteObject;
  if ( LowestFilter->Characteristics.ReceiveNetBufferListsHandler )
  {
    if ( !v20 )
    {
      ++a1->ReceiveFilters;
    }
    a1->Next.IndicateNetBufferListsHandler = LowestFilter->Characteristics.ReceiveNetBufferListsHandler;
    v14 = !ndisIsVerifierDummyHandler((void (__fastcall *)(NDIS_HANDLE, PNET_BUFFER_LIST, ULONG))LowestFilter->Characteristics.ReceiveNetBufferListsHandler);
    v25 = v24;
    if ( v14 )
    {
      v25 = *(_NDIS_OBJECT_HEADER **)&v24[6].Type;
    }
    a1->Next.IndicateNetBufferListsContext = v25;
    a1->Next.IndicateNetBufferListsTracker = *(NDIS_NBL_TRACKER_HANDLE__ **)&v24[162].Type;
  }
  else
  {
    a1->Next.IndicateNetBufferListsHandler = LowestFilter->NextIndicateReceiveNetBufferListsHandler;
    a1->Next.IndicateNetBufferListsContext = LowestFilter->NextIndicateReceiveNetBufferListsContext;
    a1->Next.IndicateNetBufferListsTracker = LowestFilter->NextIndicateReceiveNetBufferListsTracker;
    v24 = LowestFilter->NextIndicateReceiveNetBufferListsObject;
  }
  a1->Next.IndicateNetBufferListsObject = v24;
  if ( v20 == 1 )
  {
    MediaType = a1->MediaType;
    if ( MediaType )
    {
      if ( MediaType == NdisMediumWan )
      {
        goto LABEL_45;
      }
      v27 = ndisMIndicatePacket;
    }
    else
    {
      v27 = ethFilterDprIndicateReceivePacket;
    }
    a1->TopNdis5PacketIndicateHandler = v27;
  }
LABEL_45:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x48u,
      (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
      a1);
  }
}
