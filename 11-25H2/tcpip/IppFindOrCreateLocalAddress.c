/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1400979CC
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14004CC10 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv4pAddressInterface @ 0x1400982B0 (Ipv4pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x14009896C (IppCreateBroadcastAddressForRoute.c)
 *     Ipv6pAddressInterface @ 0x140099060 (Ipv6pAddressInterface.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1400D3F70 (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateLocalTemporaryAddress @ 0x1400DA51C (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pCreatePublicAddress @ 0x140121510 (Ipv6pCreatePublicAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x140121620 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x140124460 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     IppCreateLocalAddress @ 0x1400514D4 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1400968DC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppGetAddressSet @ 0x140097D50 (IppGetAddressSet.c)
 *     IppFindAdaptiveTableEntry @ 0x140097D90 (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressEntrySize @ 0x140097E50 (IppGetAddressEntrySize.c)
 *     IppInsertAdaptiveTableEntry @ 0x140097E88 (IppInsertAdaptiveTableEntry.c)
 *     IppRestartDad @ 0x140097EFC (IppRestartDad.c)
 *     IppNotifyAddressChange @ 0x140098100 (IppNotifyAddressChange.c)
 *     IppTraceAddressDeletedEvent @ 0x14009D918 (IppTraceAddressDeletedEvent.c)
 *     IppCleanupLocalAddress @ 0x1400F3AF0 (IppCleanupLocalAddress.c)
 *     McTemplateK0qqsqqbr3q_EtwWriteTransfer @ 0x14017D580 (McTemplateK0qqsqqbr3q_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        IN_ADDR *a2,
        unsigned int a3,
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
  unsigned int v18; // edx
  __int64 v19; // r10
  __int64 AdaptiveTableEntry; // rax
  int v21; // edx
  int v22; // r8d
  __int64 *v23; // rbx
  __int64 *LocalAddress; // rax
  __int64 (__fastcall *v25)(__int64, IN_ADDR *); // rax
  char v26; // al
  int v27; // ebp
  __int64 v28; // rcx
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v31)(__int64, IN_ADDR *); // rax
  int v32; // [rsp+30h] [rbp-78h]
  int v33; // [rsp+38h] [rbp-70h]
  __int64 v34; // [rsp+40h] [rbp-68h]
  int v35; // [rsp+48h] [rbp-60h]
  int v36; // [rsp+50h] [rbp-58h]
  unsigned int v37; // [rsp+60h] [rbp-48h]
  __int64 v38; // [rsp+68h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+70h] [rbp-38h]
  int v40; // [rsp+B0h] [rbp+8h] BYREF

  v38 = 0LL;
  v40 = 0;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v37 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, v37, v17, &v38, &v40);
  if ( AdaptiveTableEntry )
  {
    v23 = (__int64 *)(AdaptiveTableEntry - 72);
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_14;
  }
  v23 = P;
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
        IppTraceAddressDeletedEvent(a4, v23);
        IppCleanupLocalAddress(v23);
        return (unsigned int)v27;
      }
    }
    *((_WORD *)v23 + 28) = v23[7] & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *((int *)v23 + 26) >= 3 )
    {
      v26 = *(_BYTE *)(a4 + 394);
      if ( (v26 & 2) == 0 || (v26 & 1) != 0 )
      {
        v27 = IppAddAutoConfiguredRoutesForAddress((__int64)v23, a11);
        if ( v27 < 0 )
        {
          v31 = *(void (__fastcall **)(__int64, IN_ADDR *))(a1 + 136);
          if ( v31 )
            v31(a4, a2);
          goto LABEL_23;
        }
      }
    }
    CarAcquireCacheAwareReference(v23[4], 1);
    v28 = AddressSet;
    v23[8] = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v28, v23 + 9, v37, v17, v38, v40, v32, v33, v34, v35, v36);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(v23, 1LL, 0LL);
      if ( *((int *)v23 + 26) >= 3 )
        ++*(_DWORD *)(v23[1] + 584);
      IppRestartDad(v23, 0LL);
    }
LABEL_14:
    *a13 = v23;
    return 0LL;
  }
  if ( a5 != 68 || !*(_BYTE *)(a1 + 19721) || *(_DWORD *)(a4 + 504) < 0x64u )
  {
    LocalAddress = (__int64 *)IppCreateLocalAddress(a1, a2, a3, (_QWORD *)a4, a5, a6, a7, a8, a10, 1, 0);
    v23 = LocalAddress;
    if ( !LocalAddress )
      return (unsigned int)-1073741670;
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
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) && (byte_1402338AF & 0x40) != 0 )
      McTemplateK0qqsqqbr3q_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v21,
        v22,
        *(_DWORD *)(a4 + 8),
        **(_DWORD **)a4,
        *(_QWORD *)(a1 + 8),
        0,
        a2->S_un.S_addr,
        0LL,
        4);
  }
  else if ( dword_140229424
         && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0)
         && (byte_1402338AF & 0x40) != 0 )
  {
    McTemplateK0qqsqqbr3q_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      *(_QWORD *)a4,
      v22,
      *(_DWORD *)(a4 + 8),
      **(_DWORD **)a4,
      *(_QWORD *)(a1 + 8),
      *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
      0,
      (__int64)a2,
      6);
  }
  return 3221225626LL;
}
