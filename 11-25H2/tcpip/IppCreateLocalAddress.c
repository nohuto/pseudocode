/*
 * XREFs of IppCreateLocalAddress @ 0x1400514D4
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 *     IppGetProxyLocalAddress @ 0x14000E3C0 (IppGetProxyLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140049848 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppProcessHeaderIncludeHeader @ 0x140050390 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1400509C0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x140097828 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 *     IppDispatchReceivePacketHelper @ 0x1400CDC0C (IppDispatchReceivePacketHelper.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400D55C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1400D89E4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     TtInitializeTimer @ 0x1400475E0 (TtInitializeTimer.c)
 *     CarAcquireCacheAwareReference @ 0x140049A40 (CarAcquireCacheAwareReference.c)
 *     McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer @ 0x14007AD30 (McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer.c)
 *     IppGetAddressEntrySize @ 0x140097E50 (IppGetAddressEntrySize.c)
 *     CarDisableCacheAwareReference @ 0x14009DB70 (CarDisableCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1400EA700 (IppFindOrCreateLocalAddressIdentifier.c)
 *     CarAllocateCacheAwareReference @ 0x1400EE280 (CarAllocateCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1400F4B60 (IppDereferenceLocalAddressIdentifier.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F8460 (IppTraceDadStateChangeEvent.c)
 *     IppTraceAddressLifetimes @ 0x140140CF8 (IppTraceAddressLifetimes.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

_DWORD *__fastcall IppCreateLocalAddress(
        __int64 a1,
        IN_ADDR *a2,
        unsigned int a3,
        _QWORD *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // r8d
  __int64 AddressEntrySize; // r15
  __int64 v17; // r8
  __int64 v18; // rdx
  _DWORD *Pool2; // rdi
  __int64 v20; // r8
  unsigned int ScopeId; // eax
  __int64 LocalAddressIdentifier; // rax
  __int64 v24; // rcx
  __int64 CacheAwareReference; // rax
  __int64 v26; // r10
  __int64 v27; // rdx
  int v28; // r8d
  const wchar_t *v29; // r9
  _DWORD *v30; // rdx
  __int64 v31; // r9
  bool v32; // zf
  unsigned __int64 v33; // rbx
  __int64 v34; // r10
  int v35; // [rsp+28h] [rbp-70h]

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  switch ( v15 )
  {
    case 1:
      v17 = 1635071049LL;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v17 = 1635071561LL;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 240LL;
      break;
    case 2:
LABEL_31:
      v17 = 1633760841LL;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 112LL;
      break;
    case 3:
      v17 = 1634546761LL;
      if ( *(_WORD *)(a1 + 28) != 2 )
        v17 = 1634547273LL;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 224LL;
      break;
    case 4:
      v17 = 1633825865LL;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 104LL;
      break;
    default:
      goto LABEL_31;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, v18, v17);
  if ( !Pool2 )
  {
    if ( byte_1402338A3 >= 0 )
      return 0LL;
    v29 = L"local address (IPNG)";
LABEL_47:
    McTemplateK0z_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v20,
      v29);
    return 0LL;
  }
  ScopeId = IppGetScopeId(a4, a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*a4, a2, ScopeId);
  *((_QWORD *)Pool2 + 2) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1402338A3 >= 0 )
      return 0LL;
    v29 = L"local address identifier (IPNG)";
    goto LABEL_47;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v24, 1919119433LL);
  *((_QWORD *)Pool2 + 4) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppDereferenceLocalAddressIdentifier(*a4, *((_QWORD *)Pool2 + 2));
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1402338A3 >= 0 )
      return 0LL;
    v29 = L"CAR object for local address (IPNG)";
    goto LABEL_47;
  }
  *((_QWORD *)Pool2 + 1) = a4;
  if ( _InterlockedIncrement64(a4 + 19) <= 1 )
    __fastfail(0xEu);
  memmove((char *)Pool2 + AddressEntrySize, a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *((_BYTE *)Pool2 + 60) = a5;
  *Pool2 = 1634496585;
  Pool2[6] = a3;
  *((_QWORD *)Pool2 + 10) = Pool2 + 18;
  *((_QWORD *)Pool2 + 9) = Pool2 + 18;
  if ( a3 != 1 )
  {
    if ( a3 == 3 )
    {
      *((_QWORD *)Pool2 + 14) = Pool2 + 26;
      *((_QWORD *)Pool2 + 13) = Pool2 + 26;
      TtInitializeTimer((__int64)(Pool2 + 34));
      TtInitializeTimer((__int64)(Pool2 + 40));
      TtInitializeTimer((__int64)(Pool2 + 46));
      *((_BYTE *)Pool2 + 220) = 0;
    }
    goto LABEL_15;
  }
  *((_BYTE *)Pool2 + 138) = a11;
  if ( a11 || *((_BYTE *)Pool2 + 60) == 51 && !*(_BYTE *)(a1 + 19846) )
    goto LABEL_65;
  v30 = (_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 24) == 41 )
  {
    if ( (Pool2[15] & 0xF) == 4 )
    {
      if ( !*(_BYTE *)(a1 + 19844) )
        goto LABEL_65;
      v30 = (_DWORD *)(a1 + 24);
    }
    if ( (Pool2[15] & 0xF) != 5 || *(_BYTE *)(a1 + 19845) )
      goto LABEL_54;
LABEL_65:
    Pool2[26] = 4;
    v31 = 2LL;
    goto LABEL_66;
  }
LABEL_54:
  if ( (*(_BYTE *)(*((_QWORD *)Pool2 + 1) + 392LL) & 1) != 0 )
  {
    Pool2[26] = 3;
    v31 = 6LL;
  }
  else
  {
    v32 = *((_BYTE *)Pool2 + 60) == 51;
    Pool2[26] = 1;
    if ( v32 && *(_BYTE *)(a1 + 19846)
      || *v30 == 41
      && ((Pool2[15] & 0xF) == 4 && *(_BYTE *)(a1 + 19844) || (Pool2[15] & 0xF) == 5 && *(_BYTE *)(a1 + 19845)) )
    {
      v31 = 8LL;
    }
    else
    {
      v31 = 1LL;
    }
  }
LABEL_66:
  IppTraceDadStateChangeEvent(Pool2, 0LL, (unsigned int)Pool2[26], v31);
  v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  TtInitializeTimer((__int64)(Pool2 + 28));
  TtInitializeTimer((__int64)(Pool2 + 36));
  Pool2[43] = a7;
  Pool2[44] = a6;
  Pool2[47] = a8;
  Pool2[46] = v33;
  Pool2[45] = v33;
  IppTraceAddressLifetimes(v33, (_DWORD)Pool2, 0, 0, 0, 16);
  if ( a5 == 69 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
    *((_QWORD *)Pool2 + 24) = v34;
    memmove(
      Pool2 + 51,
      (const void *)(v34 + 204),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a4 + 40LL) + 16LL) + 6LL));
  }
LABEL_15:
  if ( !a10 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)Pool2 + 4), 1);
    CarDisableCacheAwareReference(*((_QWORD *)Pool2 + 4));
  }
  if ( byte_1402338A4 >= 0 )
    return Pool2;
  v26 = *(_QWORD *)(*a4 + 40LL);
  if ( (int *)v26 == &Ipv4Global )
  {
    if ( !dword_140229424 || TcpipTraceFiltersExist && (*((_BYTE *)a4 + 396) & 2) == 0 )
      return Pool2;
    LODWORD(v27) = (int)(Pool2[15] << 28) >> 28;
    v28 = (int)(Pool2[15] << 24) >> 28;
  }
  else
  {
    if ( !dword_140229424 || TcpipTraceFiltersExist && (*((_BYTE *)a4 + 396) & 2) == 0 )
      return Pool2;
    v27 = *((_QWORD *)Pool2 + 2);
    v28 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  }
  McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
    v27,
    v28,
    *((_DWORD *)a4 + 2),
    *(_QWORD *)(v26 + 8),
    v35);
  return Pool2;
}
