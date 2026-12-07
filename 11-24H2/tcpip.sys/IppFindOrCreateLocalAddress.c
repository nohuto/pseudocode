/*
 * XREFs of IppFindOrCreateLocalAddress
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppCreateBroadcastAddressForRoute
 *     IppCreateLocalTemporaryAddress
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pAddressInterface
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pAddressInterface
 *     Ipv6pCreatePublicAddress
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppCleanupLocalAddress
 *     IppCreateLocalAddress
 *     IppFindAdaptiveTableEntry
 *     IppGetAddressEntrySize
 *     IppGetAddressSet
 *     IppInsertAdaptiveTableEntry
 *     IppNotifyAddressChange
 *     IppRestartDad
 *     IppTraceAddressDeletedEvent
 *     McTemplateK0qqsqqbr3q_EtwWriteTransfer
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        IN_ADDR *a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 *P,
        __int64 **a13)
{
  unsigned int v17; // r13d
  int v18; // edx
  __int64 v19; // r10
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 *p_OrderedPointer; // rbx
  __int64 *LocalAddress; // rax
  __int64 (__fastcall *v25)(__int64, IN_ADDR *); // rax
  char v26; // al
  int v27; // ebp
  __int64 v28; // rcx
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v31)(__int64, IN_ADDR *); // rax
  int v32; // [rsp+60h] [rbp-48h]
  __int64 v33; // [rsp+68h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+70h] [rbp-38h]
  unsigned int v35; // [rsp+B0h] [rbp+8h] BYREF

  v33 = 0LL;
  v35 = 0;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v32 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, (char *)a2, v32, v17, (PVOID *)&v33, (TABLE_SEARCH_RESULT *)&v35);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = (__int64 *)&AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
    goto LABEL_14;
  }
  p_OrderedPointer = P;
  if ( P )
  {
LABEL_6:
    v25 = *(__int64 (__fastcall **)(__int64, IN_ADDR *))(a1 + 128);
    if ( v25 )
    {
      v27 = v25(a4, a2);
      if ( v27 < 0 )
      {
LABEL_23:
        IppTraceAddressDeletedEvent(a4, (__int64)p_OrderedPointer);
        IppCleanupLocalAddress(p_OrderedPointer);
        return (unsigned int)v27;
      }
    }
    *((_WORD *)p_OrderedPointer + 28) = p_OrderedPointer[7] & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *((int *)p_OrderedPointer + 26) >= 3 )
    {
      v26 = *(_BYTE *)(a4 + 394);
      if ( (v26 & 2) == 0 || (v26 & 1) != 0 )
      {
        v27 = IppAddAutoConfiguredRoutesForAddress((__int64)p_OrderedPointer, a11);
        if ( v27 < 0 )
        {
          v31 = *(void (__fastcall **)(__int64, IN_ADDR *))(a1 + 136);
          if ( v31 )
          {
            v31(a4, a2);
          }
          goto LABEL_23;
        }
      }
    }
    CarAcquireCacheAwareReference(p_OrderedPointer[4], 1);
    v28 = AddressSet;
    p_OrderedPointer[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    IppInsertAdaptiveTableEntry(v28, p_OrderedPointer + 9, v32, v17, v33, v35);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange((__int64)p_OrderedPointer, 1, 0);
      if ( *((int *)p_OrderedPointer + 26) >= 3 )
      {
        ++*(_DWORD *)(p_OrderedPointer[1] + 584);
      }
      IppRestartDad((__int64)p_OrderedPointer, 0);
    }
LABEL_14:
    *a13 = p_OrderedPointer;
    return 0LL;
  }
  if ( a5 != 68 || !*(_BYTE *)(a1 + 19721) || *(_DWORD *)(a4 + 504) < 0x64u )
  {
    LocalAddress = (__int64 *)IppCreateLocalAddress(
                                a1,
                                a2,
                                a3,
                                (volatile signed __int64 *)a4,
                                a5,
                                a6,
                                a7,
                                a8,
                                a10,
                                1,
                                0);
    p_OrderedPointer = LocalAddress;
    if ( !LocalAddress )
    {
      return (unsigned int)-1073741670;
    }
    if ( *((_BYTE *)LocalAddress + 60) == 68 && _InterlockedIncrement((volatile signed __int32 *)(a4 + 504)) == 100 )
    {
      ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
      if ( ErrorLogEntry )
      {
        *ErrorLogEntry = 0LL;
        ErrorLogEntry[1] = 0LL;
        ErrorLogEntry[2] = 0LL;
        *((_DWORD *)ErrorLogEntry + 3) = -2147479444;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
    }
    goto LABEL_6;
  }
  if ( (int *)a1 == &Ipv4Global )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) && (unk_1402339CF & 0x40) != 0 )
    {
      McTemplateK0qqsqqbr3q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v21,
        v22,
        *(_DWORD *)(a4 + 8),
        **(_DWORD **)a4,
        *(const char **)(a1 + 8),
        0,
        a2->S_un.S_addr,
        0LL,
        4);
    }
  }
  else if ( dword_140229424
         && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0)
         && (unk_1402339CF & 0x40) != 0 )
  {
    McTemplateK0qqsqqbr3q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)a4,
      v22,
      *(_DWORD *)(a4 + 8),
      **(_DWORD **)a4,
      *(const char **)(a1 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
      0,
      (__int64)a2,
      6);
  }
  return 3221225626LL;
}
