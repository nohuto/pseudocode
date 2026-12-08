/*
 * XREFs of ?ndisIfCreateInterface@@YAJPEAU_NDIS_IF_NETWORK_BLOCK@@EPEAU_NDIS_NSI_COMPARTMENT_RW@@PEBT_NET_LUID_LH@@PEBU_GUID@@PEBUNdisNetworkInterfacePersistedState@@PEAU_NDIS_FILTER_BLOCK@@W4NdisIfBlockSource@@@Z
 * Callers:
 *     ?ndisIfCompartmentSubsystemInitializePhase3@@YAJXZ
 *     ?ndisIfCreateFilterInterface@@YAHPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ndisIfCreateCompartment
 *     ndisIfCreateInterfaceFromPersistentStore
 * Callees:
 *     ?ndisIfNdisProviderGetHandle@@YAPEAX_N@Z
 *     ?ndisIsValidIfString@@YAEPEBU_IF_COUNTED_STRING_LH@@@Z
 *     memmove
 *     NdisIfAllocateNetLuidIndexEx
 *     NdisIfFreeNetLuidIndex
 *     ndisIfRegisterInterfaceEx
 *     ndisIfUpdateLoopbackInterfaceOnNetwork
 *     WPP_RECORDER_SF_qqqq
 *     WPP_RECORDER_SF_qqqqL
 */

__int64 __fastcall ndisIfCreateInterface(
        struct _NDIS_IF_NETWORK_BLOCK *a1,
        __int64 a2,
        struct _NDIS_NSI_COMPARTMENT_RW *a3,
        const union _NET_LUID_LH *a4,
        const struct _GUID *a5,
        const struct NdisNetworkInterfacePersistedState *a6,
        struct _NDIS_FILTER_BLOCK *a7,
        enum NdisIfBlockSource a8)
{
  UINT32 v9; // r12d
  unsigned __int16 v11; // si
  char *Pool2; // rax
  char *v13; // rdi
  _NDIS_MINIPORT_BLOCK *Miniport; // rdx
  _UNICODE_STRING *FilterFriendlyName; // rax
  unsigned __int16 Length; // cx
  _NDIS_MINIPORT_BLOCK *v17; // rbx
  unsigned int v18; // ecx
  size_t v19; // r8
  unsigned int SupportedStatistics; // ecx
  _NET_IF_ADMIN_STATUS ifAdminStatus; // ecx
  unsigned int ifMtu; // ecx
  ULONG64 Value; // rbx
  __int128 v24; // xmm0
  __int64 v25; // rax
  _QWORD *Handle; // rax
  unsigned int v27; // edx
  struct _NDIS_FILTER_BLOCK *v28; // r9
  struct _NDIS_FILTER_BLOCK *v29; // r8
  int NetLuidIndex; // esi
  NET_IFTYPE v31; // r9
  int v33; // eax
  unsigned __int16 *v34; // rax
  unsigned __int16 v35; // cx
  unsigned __int16 v36; // cx
  unsigned int v37; // eax
  size_t v38; // r8
  char v39; // al
  unsigned __int16 v40; // ax
  __int16 v41; // ax
  unsigned int v42; // esi
  size_t v43; // r8
  size_t v44; // r8
  char *v45; // rcx
  char *v46; // rdx
  size_t v47; // r8
  int MessageGuid; // [rsp+28h] [rbp-79h]
  UINT32 v49; // [rsp+58h] [rbp-49h] BYREF
  UNICODE_STRING Destination; // [rsp+60h] [rbp-41h] BYREF
  UNICODE_STRING Source; // [rsp+70h] [rbp-31h] BYREF
  UNICODE_STRING String; // [rsp+80h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-11h] BYREF
  char v54; // [rsp+E8h] [rbp+47h]
  char v55; // [rsp+F0h] [rbp+4Fh]

  v55 = a2;
  Source.Buffer = (wchar_t *)L" ";
  *(_QWORD *)&Source.Length = 262146LL;
  v49 = 0;
  v9 = 0;
  v54 = 0;
  Destination = 0LL;
  DestinationString = 0LL;
  String = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      0x16u,
      0xCu,
      (LPGUID)&WPP_e5d52f028d6137a5aba31a802d839fee_Traceguids,
      a1,
      a3,
      a4,
      a7);
  }
  if ( a1 )
  {
    if ( a6 && *((_WORD *)a6 + 32) > 0x20u )
    {
      NetLuidIndex = -1073741811;
      goto LABEL_25;
    }
    if ( a7 && a7->Miniport->IfBlock->ifPhysAddress.Length > 0x20u )
    {
      NetLuidIndex = -1073741811;
    }
    else
    {
      v11 = 512;
      String.MaximumLength = 512;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x6F8uLL, 'fiDN');
      v13 = Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)Pool2 = 6291840;
        String.Buffer = (wchar_t *)(Pool2 + 1272);
        if ( !a6 )
        {
          if ( a7 )
          {
            *((_DWORD *)Pool2 + 1) |= 2u;
            Miniport = a7->Miniport;
            *((_DWORD *)Pool2 + 5) = -1;
            *((_DWORD *)Pool2 + 7) = Miniport->IfBlock->AccessType;
            *((_DWORD *)Pool2 + 8) = Miniport->IfBlock->DirectionType;
            FilterFriendlyName = a7->FilterFriendlyName;
            *((_DWORD *)v13 + 9) = Miniport->IfBlock->ConnectionType;
            v13[40] = 0;
            Length = FilterFriendlyName->Length;
            if ( FilterFriendlyName->Length > 0x200u )
            {
              *((_WORD *)v13 + 376) = 512;
              *((_WORD *)v13 + 24) = 512;
            }
            else
            {
              *((_WORD *)v13 + 376) = Length;
              v11 = Length;
              *((_WORD *)v13 + 24) = Length;
              if ( !Length )
              {
LABEL_13:
                v17 = a7->Miniport;
                v13[738] = v17->IfBlock->ifHideInterfaceInUi;
                v18 = v17->IfBlock->ifPhysAddress.Length;
                *((_WORD *)v13 + 21) = v18;
                *((_WORD *)v13 + 322) = v18;
                *((_DWORD *)v13 + 11) = 44565126;
                memmove(v13 + 646, v17->IfBlock->ifPhysAddress.Address, v18);
                v19 = *((unsigned __int16 *)v13 + 21);
                *((_WORD *)v13 + 339) = v19;
                memmove(v13 + 680, v17->IfBlock->PermanentPhysAddress.Address, v19);
                *(_GUID *)(v13 + 52) = a7->InterfaceGuid;
                SupportedStatistics = v17->IfBlock->SupportedStatistics;
                *((_DWORD *)v13 + 22) = a7->MediaType;
                *((_DWORD *)v13 + 23) = a7->PhysicalMediaType;
                *((_DWORD *)v13 + 21) = SupportedStatistics;
                ifAdminStatus = v17->IfBlock->ifAdminStatus;
                *((_QWORD *)v13 + 90) = a7->XmitLinkSpeed;
                *((_QWORD *)v13 + 91) = a7->RcvLinkSpeed;
                *((_DWORD *)v13 + 185) = a7->MediaConnectState;
                *((_DWORD *)v13 + 186) = a7->MediaDuplexState;
                *((_DWORD *)v13 + 178) = ifAdminStatus;
                *((_DWORD *)v13 + 158) = v17->IfBlock->ifOperStatus;
                *((_DWORD *)v13 + 159) = v17->IfBlock->ifOperStatusFlags;
                ifMtu = v17->IfBlock->ifMtu;
                Value = a4->Value;
                *((_DWORD *)v13 + 160) = ifMtu;
                goto LABEL_14;
              }
            }
            memmove(v13 + 754, a7->FilterFriendlyName->Buffer, v11);
            goto LABEL_13;
          }
          v39 = v55;
          if ( v55 )
          {
            NetLuidIndex = NdisIfAllocateNetLuidIndexEx(24, *((_BYTE *)a3 + 1616) & 1, (__int64)&v49);
            if ( NetLuidIndex )
            {
LABEL_24:
              ExFreePoolWithTag(v13, 0);
              goto LABEL_25;
            }
            v9 = v49;
            *((_WORD *)a3 + 7) = 24;
            v54 = 1;
            *((_QWORD *)a3 + 1) = *((_QWORD *)a3 + 1) & 0xFFFF000000000000uLL ^ ((unsigned __int64)v9 << 24) & 0xFFFFFF000000LL;
            NetLuidIndex = ExUuidCreate((UUID *)a3 + 2);
            if ( NetLuidIndex < 0 )
            {
              goto LABEL_17;
            }
            v39 = v55;
          }
          Value = *((_QWORD *)a3 + 1);
          *(_QWORD *)(v13 + 28) = 1LL;
          *((_DWORD *)v13 + 9) = 1;
          v13[40] = 0;
          *((_QWORD *)v13 + 11) = 17LL;
          *((_DWORD *)v13 + 160) = 1500;
          *((_QWORD *)v13 + 90) = 0x40000000LL;
          *((_QWORD *)v13 + 91) = 0x40000000LL;
          *((_DWORD *)v13 + 185) = 1;
          *((_DWORD *)v13 + 186) = 2;
          *((_QWORD *)v13 + 79) = 1LL;
          *(_OWORD *)(v13 + 52) = *((_OWORD *)a3 + 2);
          if ( v39 )
          {
            RtlInitUnicodeString(&DestinationString, &xmmword_140133312);
            *(_DWORD *)&Destination.Length = 0x2000000;
            Destination.Buffer = (wchar_t *)(v13 + 754);
            RtlCopyUnicodeString(&Destination, &DestinationString);
            NetLuidIndex = RtlAppendUnicodeStringToString(&Destination, &Source);
            if ( NetLuidIndex < 0 )
            {
              goto LABEL_17;
            }
            NetLuidIndex = RtlIntegerToUnicodeString(*(_DWORD *)(*((_QWORD *)a1 + 6) + 16LL), 0xAu, &String);
            if ( NetLuidIndex < 0 )
            {
              goto LABEL_17;
            }
            NetLuidIndex = RtlAppendUnicodeStringToString(&Destination, &String);
            if ( NetLuidIndex < 0 )
            {
              goto LABEL_17;
            }
            v40 = Destination.Length;
            *((_WORD *)v13 + 376) = Destination.Length;
            *((_WORD *)v13 + 24) = v40;
            RtlInitUnicodeString(&DestinationString, &xmmword_140133522);
            *(_DWORD *)&Destination.Length = 0x2000000;
            Destination.Buffer = (wchar_t *)(v13 + 118);
            RtlCopyUnicodeString(&Destination, &DestinationString);
            NetLuidIndex = RtlAppendUnicodeStringToString(&Destination, &Source);
            if ( NetLuidIndex < 0
              || (NetLuidIndex = RtlAppendUnicodeStringToString(&Destination, &String), NetLuidIndex < 0) )
            {
LABEL_17:
              v31 = 24;
              goto LABEL_18;
            }
            v41 = *((_WORD *)v13 + 24);
            v42 = Destination.Length;
            v43 = *((unsigned __int16 *)v13 + 376);
            *((_WORD *)v13 + 58) = Destination.Length;
            *((_WORD *)a3 + 24) = v41;
            memmove((char *)a3 + 50, v13 + 754, v43);
            v44 = v42;
            *((_WORD *)a3 + 282) = v42;
            v45 = (char *)a3 + 566;
            v46 = v13 + 118;
          }
          else
          {
            if ( !ndisIsValidIfString((const struct _IF_COUNTED_STRING_LH *)((char *)a3 + 48))
              || !ndisIsValidIfString((const struct _IF_COUNTED_STRING_LH *)((char *)a3 + 564)) )
            {
              NetLuidIndex = -1073676267;
LABEL_18:
              if ( v54 )
              {
                NdisIfFreeNetLuidIndex(v31, v9);
              }
              goto LABEL_24;
            }
            v47 = *((unsigned __int16 *)a3 + 24);
            *((_WORD *)v13 + 24) = v47;
            memmove(v13 + 754, (char *)a3 + 50, v47);
            v44 = *((unsigned __int16 *)a3 + 282);
            v46 = (char *)a3 + 566;
            *((_WORD *)v13 + 58) = v44;
            v45 = v13 + 118;
          }
          memmove(v45, v46, v44);
          *((_DWORD *)v13 + 178) = 1;
LABEL_14:
          v24 = *((_OWORD *)a1 + 2);
          v25 = *((_QWORD *)a1 + 6);
          *((_WORD *)v13 + 25) = 754;
          *(_OWORD *)(v13 + 68) = v24;
          *((_DWORD *)v13 + 24) = *(_DWORD *)(v25 + 16);
          *((_WORD *)v13 + 368) = 0;
          *(_OWORD *)(v13 + 100) = v24;
          Handle = ndisIfNdisProviderGetHandle(a3 != 0LL);
          v29 = a7;
          if ( !a7 )
          {
            v29 = v28;
          }
          NetLuidIndex = ndisIfRegisterInterfaceEx(Handle, Value, (__int64)v29, (PNET_IF_INFORMATION)v13, a8, v27, &v49);
          if ( !NetLuidIndex )
          {
            if ( a3 )
            {
              ndisIfUpdateLoopbackInterfaceOnNetwork((__int64)a1, (union _NET_LUID_LH)Value);
            }
            goto LABEL_24;
          }
          goto LABEL_17;
        }
        v33 = *((unsigned __int16 *)a6 + 8) - 1;
        *(_QWORD *)(v13 + 28) = 2LL;
        *((_DWORD *)v13 + 9) = 1;
        switch ( v33 )
        {
          case 0:
            switch ( *((_DWORD *)a6 + 14) )
            {
              case 9:
                goto LABEL_39;
              case 0xA:
                goto LABEL_40;
              case 0xB:
                *((_DWORD *)v13 + 8) = 2;
                goto LABEL_40;
              case 0xC:
                goto LABEL_39;
            }
            break;
          case 22:
LABEL_39:
            *((_DWORD *)v13 + 9) = 3;
            goto LABEL_40;
          case 36:
            *((_DWORD *)v13 + 7) = 4;
            break;
          case 130:
LABEL_40:
            *((_DWORD *)v13 + 7) = 3;
            break;
          default:
            break;
        }
        *((_DWORD *)v13 + 5) = -1;
        *((_DWORD *)v13 + 1) = 28;
        if ( *((_BYTE *)a6 + 133) )
        {
          *((_DWORD *)v13 + 1) = 29;
        }
        if ( *((_BYTE *)a6 + 132) )
        {
          v13[738] = 1;
        }
        *((_DWORD *)v13 + 22) = *((_DWORD *)a6 + 14);
        *((_DWORD *)v13 + 23) = *((_DWORD *)a6 + 15);
        v34 = *(unsigned __int16 **)a6;
        *((_DWORD *)v13 + 6) = 0;
        v13[40] = 0;
        *(_DWORD *)(v13 + 42) = 0;
        *((_WORD *)v13 + 23) = 0;
        *(_QWORD *)(v13 + 636) = 0LL;
        *((_WORD *)v13 + 322) = 0;
        *((_WORD *)v13 + 339) = 0;
        *((_QWORD *)v13 + 90) = 0LL;
        *((_QWORD *)v13 + 91) = 0LL;
        *(_QWORD *)(v13 + 740) = 0LL;
        *((_DWORD *)v13 + 178) = 2;
        *((_DWORD *)v13 + 158) = 6;
        v35 = *v34;
        if ( *v34 <= 0x200u )
        {
          *((_WORD *)v13 + 58) = v35;
          if ( !v35 )
          {
LABEL_50:
            v36 = **((_WORD **)a6 + 1);
            if ( v36 )
            {
              if ( v36 > 0x200u )
              {
                v36 = 512;
              }
              *((_WORD *)v13 + 376) = v36;
              memmove(v13 + 754, *(const void **)(*((_QWORD *)a6 + 1) + 8LL), v36);
              *((_WORD *)v13 + 24) = *((_WORD *)v13 + 376);
            }
            v37 = *((unsigned __int16 *)a6 + 32);
            *(struct _GUID *)(v13 + 52) = *a5;
            if ( (_WORD)v37 )
            {
              *((_DWORD *)v13 + 11) = 44565126;
              *((_WORD *)v13 + 21) = v37;
              *((_WORD *)v13 + 322) = v37;
              memmove(v13 + 646, (char *)a6 + 66, v37);
              v38 = *((unsigned __int16 *)v13 + 21);
              *((_WORD *)v13 + 339) = v38;
              memmove(v13 + 680, (char *)a6 + 100, v38);
            }
            Value = a4->Value;
            goto LABEL_14;
          }
        }
        else
        {
          v35 = 512;
          *((_WORD *)v13 + 58) = 512;
        }
        memmove(v13 + 118, *(const void **)(*(_QWORD *)a6 + 8LL), v35);
        goto LABEL_50;
      }
      NetLuidIndex = -1073741670;
    }
  }
  else
  {
    NetLuidIndex = -1073741811;
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqqL(WPP_GLOBAL_Control->AutoLogContext, a2, (__int64)a3, (__int64)a4, MessageGuid, (char)a1);
  }
  return (unsigned int)NetLuidIndex;
}
