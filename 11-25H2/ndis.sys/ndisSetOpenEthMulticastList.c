/*
 * XREFs of ?ndisSetOpenEthMulticastList@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPreEthMulticastList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisIsValidMulticastFilter@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqDD
 */

__int64 __fastcall ndisSetOpenEthMulticastList(struct _NDIS_OPEN_BLOCK *a1, struct _NDIS_OID_REQUEST *a2, int *a3)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // r15
  int *v4; // r12
  struct _NDIS_OID_REQUEST *v5; // rbx
  unsigned __int8 v7; // bp
  _X_FILTER *EthDB; // rsi
  __int64 NextOldMCastAddressBuf; // rdx
  int v10; // edi
  char *InformationBuffer; // r15
  unsigned int v12; // ebp
  _X_FILTER *p_NoFTypeOpenList; // r15
  _NDIS_OPEN_BLOCK *OpenList; // rbx
  unsigned int j; // edi
  unsigned int NextNumAddresses; // r9d
  int v17; // r11d
  unsigned int v18; // ecx
  __int64 v19; // rbp
  _ETH_MULTICAST_WRAPPER *v20; // r14
  unsigned __int8 *NextMCastAddressBuf; // rdx
  unsigned int v22; // r8d
  __int64 v23; // r14
  unsigned int v24; // ecx
  unsigned int i; // edi
  unsigned int NumAddresses; // ecx
  unsigned int v28; // r10d
  char *v29; // r14
  unsigned int v30; // r8d
  unsigned __int8 *MCastAddress; // rax
  __int64 v32; // rbx
  __int64 v33; // rbx
  _ETH_MULTICAST_WRAPPER *MCastAddressBuf; // r9
  unsigned int v35; // ecx
  unsigned int v36; // r9d
  unsigned __int8 *v37; // r10
  _DWORD *v38; // r8
  unsigned __int8 *v39; // r10
  int IsValidMulticastFilter; // [rsp+A0h] [rbp+8h]
  _NDIS_MINIPORT_BLOCK *v43; // [rsp+B8h] [rbp+20h]

  MiniportHandle = a1->MiniportHandle;
  v4 = a3;
  v5 = a2;
  v43 = MiniportHandle;
  v7 = 1;
  EthDB = MiniportHandle->EthDB;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x4Au,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      MiniportHandle,
      a1,
      a2);
  }
  IsValidMulticastFilter = ndisIsValidMulticastFilter(a1->MiniportHandle, a1, v5);
  v10 = IsValidMulticastFilter;
  if ( IsValidMulticastFilter )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_70:
      if ( (byte_140123104 & 4) != 0 )
      {
        McTemplateK0jqxddq_EtwWriteTransfer(
          MiniportHandle->IfIndex,
          &SetOpenEthMulticastListFailed,
          &MiniportHandle->InterfaceGuid,
          (__int64)&MiniportHandle->InterfaceGuid,
          MiniportHandle->IfIndex,
          MiniportHandle->NetLuid.Value,
          v10,
          1,
          (char)a1);
      }
      goto LABEL_41;
    }
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x4Bu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      MiniportHandle,
      a1,
      v5);
  }
  else
  {
    if ( a1->MaxMulticastAddresses )
    {
      memmove(a1->OldMCastAddressBuf, a1->MCastAddressBuf, 12LL * a1->NumAddresses);
      a1->OldNumAddresses = a1->NumAddresses;
      a1->NumAddresses = 0;
      InformationBuffer = (char *)v5->DATA.QUERY_INFORMATION.InformationBuffer;
      v12 = v5->DATA.QUERY_INFORMATION.InformationBufferLength / 6;
      if ( v12 )
      {
        for ( i = 0; i < v12; ++i )
        {
          NumAddresses = a1->NumAddresses;
          v28 = 0;
          v29 = &InformationBuffer[6 * i];
          if ( NumAddresses )
          {
            v30 = *(_DWORD *)(v29 + 2);
            MCastAddress = a1->MCastAddressBuf->MCastAddress;
            do
            {
              if ( *(_DWORD *)(MCastAddress + 2) >= v30 )
              {
                if ( *(_DWORD *)(MCastAddress + 2) > v30 || *(_WORD *)MCastAddress > *(_WORD *)v29 )
                {
                  MCastAddressBuf = a1->MCastAddressBuf;
                  v35 = NumAddresses + 1;
                  a1->NumAddresses = v35;
                  v32 = v28;
                  memmove(&MCastAddressBuf[v28 + 1], &MCastAddressBuf[v28], 12LL * (v35 - v28 - 1));
                  goto LABEL_51;
                }
                if ( *(_WORD *)MCastAddress >= *(_WORD *)v29 )
                {
                  goto LABEL_52;
                }
              }
              ++v28;
              MCastAddress += 12;
            }
            while ( v28 < NumAddresses );
          }
          v32 = v28;
          a1->NumAddresses = NumAddresses + 1;
LABEL_51:
          v33 = v32;
          memmove(a1->MCastAddressBuf[v33].MCastAddress, &InformationBuffer[6 * i], 6uLL);
          a1->MCastAddressBuf[v33].RefCount = 1;
LABEL_52:
          ;
        }
        v10 = 0;
      }
      p_NoFTypeOpenList = EthDB;
      OpenList = EthDB->OpenList;
      memmove(EthDB->NextOldMCastAddressBuf, EthDB->NextMCastAddressBuf, 6 * EthDB->MaxMulticastAddresses);
      NextOldMCastAddressBuf = 0xFFFFFFFFLL;
      EthDB->NextOldNumAddresses = EthDB->NextNumAddresses;
      EthDB->NextNumAddresses = 0;
      while ( 1 )
      {
        if ( OpenList )
        {
          goto LABEL_15;
        }
LABEL_13:
        if ( p_NoFTypeOpenList == EthDB )
        {
          break;
        }
        if ( p_NoFTypeOpenList == (_X_FILTER *)&EthDB->NoFTypeOpenList )
        {
          goto LABEL_29;
        }
        if ( p_NoFTypeOpenList == (_X_FILTER *)&EthDB->FTypeOpenList )
        {
          goto LABEL_32;
        }
      }
      OpenList = EthDB->NoFTypeOpenList;
      p_NoFTypeOpenList = (_X_FILTER *)&EthDB->NoFTypeOpenList;
      if ( OpenList )
      {
        goto LABEL_15;
      }
LABEL_29:
      OpenList = EthDB->FTypeOpenList;
      p_NoFTypeOpenList = (_X_FILTER *)&EthDB->FTypeOpenList;
      if ( OpenList )
      {
LABEL_15:
        while ( !v10 )
        {
          for ( j = 0; ; ++j )
          {
            if ( j >= OpenList->NumAddresses )
            {
              v10 = IsValidMulticastFilter;
              goto LABEL_11;
            }
            NextNumAddresses = EthDB->NextNumAddresses;
            v17 = -1;
            v18 = 0;
            v19 = j;
            if ( NextNumAddresses )
            {
              v20 = OpenList->MCastAddressBuf;
              NextMCastAddressBuf = (unsigned __int8 *)EthDB->NextMCastAddressBuf;
              v22 = *(_DWORD *)&v20[v19].MCastAddress[2];
              while ( *(_DWORD *)(NextMCastAddressBuf + 2) <= v22 )
              {
                if ( *(_DWORD *)(NextMCastAddressBuf + 2) >= v22 )
                {
                  if ( *(_WORD *)NextMCastAddressBuf > *(_WORD *)v20[v19].MCastAddress )
                  {
                    break;
                  }
                  if ( *(_WORD *)NextMCastAddressBuf >= *(_WORD *)v20[v19].MCastAddress )
                  {
                    goto LABEL_27;
                  }
                }
                ++v18;
                NextMCastAddressBuf += 6;
                if ( v18 >= NextNumAddresses )
                {
                  goto LABEL_22;
                }
              }
              v17 = 1;
LABEL_22:
              NextOldMCastAddressBuf = 0xFFFFFFFFLL;
            }
            EthDB->NextNumAddresses = NextNumAddresses + 1;
            if ( NextNumAddresses + 1 > EthDB->MaxMulticastAddresses )
            {
              break;
            }
            v23 = v18;
            if ( v17 > 0 )
            {
              memmove(
                EthDB->NextMCastAddressBuf[v18 + 1],
                EthDB->NextMCastAddressBuf[v18],
                6 * (NextNumAddresses + 1 - v18) - 6);
            }
            memmove(EthDB->NextMCastAddressBuf[v23], OpenList->MCastAddressBuf[v19].MCastAddress, 6uLL);
LABEL_27:
            NextOldMCastAddressBuf = 0xFFFFFFFFLL;
          }
          v10 = -1073676279;
          IsValidMulticastFilter = -1073676279;
LABEL_11:
          OpenList = OpenList->FilterNextOpen;
          if ( !OpenList )
          {
            if ( v10 )
            {
              break;
            }
            goto LABEL_13;
          }
        }
      }
      else
      {
LABEL_32:
        v24 = EthDB->NextNumAddresses;
        if ( v24 == EthDB->NextOldNumAddresses )
        {
          v36 = 0;
          if ( v24 )
          {
            v37 = (unsigned __int8 *)EthDB->NextMCastAddressBuf;
            NextOldMCastAddressBuf = (__int64)EthDB->NextOldMCastAddressBuf;
            v38 = v37 + 2;
            v39 = &v37[-NextOldMCastAddressBuf];
            while ( *v38 == *(_DWORD *)(NextOldMCastAddressBuf + 2)
                 && *(_WORD *)&v39[NextOldMCastAddressBuf] == *(_WORD *)NextOldMCastAddressBuf )
            {
              ++v36;
              v38 = (_DWORD *)((char *)v38 + 6);
              NextOldMCastAddressBuf += 6LL;
              if ( v36 >= v24 )
              {
                NextOldMCastAddressBuf = 0LL;
                goto LABEL_33;
              }
            }
            goto LABEL_34;
          }
        }
LABEL_33:
        if ( (_DWORD)NextOldMCastAddressBuf )
        {
LABEL_34:
          v5 = a2;
          v7 = 0;
          *(_QWORD *)&a2->NdisReserved[80] = a2->DATA.QUERY_INFORMATION.InformationBuffer;
          *(_DWORD *)&a2->NdisReserved[88] = a2->DATA.QUERY_INFORMATION.InformationBufferLength;
          a2->DATA.QUERY_INFORMATION.InformationBuffer = EthDB->NextMCastAddressBuf;
          a2->DATA.QUERY_INFORMATION.InformationBufferLength = 6 * EthDB->NextNumAddresses;
          goto LABEL_36;
        }
        memmove(EthDB->NextMCastAddressBuf, EthDB->NextOldMCastAddressBuf, 6 * EthDB->MaxMulticastAddresses);
        EthDB->NextOldNumAddresses = 0;
        v10 = 0;
      }
      v5 = a2;
      v7 = 1;
LABEL_36:
      MiniportHandle = v43;
    }
    else
    {
      v10 = 0;
    }
    v4 = a3;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      NextOldMCastAddressBuf,
      0xBu,
      0x4Cu,
      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
      (char)MiniportHandle,
      a1,
      v5,
      v10,
      v7);
  }
  if ( v10 )
  {
    goto LABEL_70;
  }
LABEL_41:
  *v4 = v10;
  return v7;
}
