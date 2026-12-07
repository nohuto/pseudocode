/*
 * XREFs of IppCreateLocalAddress
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppFragmentPackets
 *     IppGetProxyLocalAddress
 *     IppProcessHeaderIncludeHeader
 *     IppValidateSetAllLocalAddressParameters
 * Callees:
 *     CarAcquireCacheAwareReference
 *     CarAllocateCacheAwareReference
 *     CarDisableCacheAwareReference
 *     IppDereferenceLocalAddressIdentifier
 *     IppFindOrCreateLocalAddressIdentifier
 *     IppGetAddressEntrySize
 *     IppGetScopeId
 *     IppTraceAddressLifetimes
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     TtInitializeTimer
 */

_DWORD *__fastcall IppCreateLocalAddress(
        __int64 a1,
        IN_ADDR *a2,
        int a3,
        volatile signed __int64 *a4,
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
  ULONG v17; // r8d
  SIZE_T v18; // rdx
  _DWORD *Pool2; // rdi
  __int64 v20; // r8
  int ScopeId; // eax
  _QWORD *LocalAddressIdentifier; // rax
  __int64 v24; // rcx
  _DWORD *CacheAwareReference; // rax
  _DWORD *v26; // r9
  __int64 v27; // r10
  const wchar_t *v28; // r9
  _DWORD *v29; // rdx
  char v30; // r9
  bool v31; // zf
  unsigned __int64 v32; // rbx
  __int64 v33; // r10
  int v34; // [rsp+28h] [rbp-70h]
  int v35; // [rsp+30h] [rbp-68h]
  int v36; // [rsp+38h] [rbp-60h]

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  switch ( v15 )
  {
    case 1:
      v17 = 1635071049;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v17 = 1635071561;
      }
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 240LL;
      break;
    case 2:
LABEL_30:
      v17 = 1633760841;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 112LL;
      break;
    case 3:
      v17 = 1634546761;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v17 = 1634547273;
      }
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 224LL;
      break;
    case 4:
      v17 = 1633825865;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 104LL;
      break;
    default:
      goto LABEL_30;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, v17);
  if ( !Pool2 )
  {
    if ( unk_1402338A3 >= 0 )
    {
      return 0LL;
    }
    v28 = L"local address (IPNG)";
LABEL_46:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v28);
    return 0LL;
  }
  ScopeId = IppGetScopeId(a4, a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*a4, a2, ScopeId);
  *((_QWORD *)Pool2 + 2) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1402338A3 >= 0 )
    {
      return 0LL;
    }
    v28 = L"local address identifier (IPNG)";
    goto LABEL_46;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v24, 0x72637049u);
  *((_QWORD *)Pool2 + 4) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppDereferenceLocalAddressIdentifier(*a4, *((_QWORD *)Pool2 + 2));
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1402338A3 >= 0 )
    {
      return 0LL;
    }
    v28 = L"CAR object for local address (IPNG)";
    goto LABEL_46;
  }
  *((_QWORD *)Pool2 + 1) = a4;
  if ( _InterlockedIncrement64(a4 + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  memmove((char *)Pool2 + AddressEntrySize, a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *((_BYTE *)Pool2 + 60) = a5;
  LOBYTE(a2) = 4;
  *Pool2 = 1634496585;
  Pool2[6] = a3;
  *((_QWORD *)Pool2 + 10) = Pool2 + 18;
  *((_QWORD *)Pool2 + 9) = Pool2 + 18;
  if ( a3 == 1 )
  {
    *((_BYTE *)Pool2 + 138) = a11;
    if ( a11 || *((_BYTE *)Pool2 + 60) == 51 && !*(_BYTE *)(a1 + 19846) )
    {
      goto LABEL_64;
    }
    v29 = (_DWORD *)(a1 + 24);
    if ( *(_DWORD *)(a1 + 24) != 41 )
    {
LABEL_53:
      if ( (*(_BYTE *)(*((_QWORD *)Pool2 + 1) + 392LL) & 1) != 0 )
      {
        Pool2[26] = 3;
        v30 = 6;
      }
      else
      {
        v31 = *((_BYTE *)Pool2 + 60) == 51;
        Pool2[26] = 1;
        if ( v31 && *(_BYTE *)(a1 + 19846)
          || *v29 == 41
          && ((Pool2[15] & 0xF) == 4 && *(_BYTE *)(a1 + 19844) || (Pool2[15] & 0xF) == 5 && *(_BYTE *)(a1 + 19845)) )
        {
          v30 = 8;
        }
        else
        {
          v30 = 1;
        }
      }
LABEL_65:
      IppTraceDadStateChangeEvent((__int64)Pool2, 0, Pool2[26], v30);
      v32 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      TtInitializeTimer((__int64)(Pool2 + 28));
      TtInitializeTimer((__int64)(Pool2 + 36));
      Pool2[43] = a7;
      Pool2[44] = a6;
      Pool2[47] = a8;
      Pool2[46] = v32;
      Pool2[45] = v32;
      IppTraceAddressLifetimes(v32, (__int64)Pool2, 0, 0, 0, 16);
      if ( a5 == 69 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
        *((_QWORD *)Pool2 + 24) = v33;
        memmove(
          Pool2 + 51,
          (const void *)(v33 + 204),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a4 + 40) + 16LL) + 6LL));
      }
      goto LABEL_15;
    }
    if ( (Pool2[15] & 0xF) == 4 )
    {
      if ( !*(_BYTE *)(a1 + 19844) )
      {
        goto LABEL_64;
      }
      v29 = (_DWORD *)(a1 + 24);
    }
    if ( (Pool2[15] & 0xF) != 5 || *(_BYTE *)(a1 + 19845) )
    {
      goto LABEL_53;
    }
LABEL_64:
    Pool2[26] = 4;
    v30 = 2;
    goto LABEL_65;
  }
  if ( a3 == 3 )
  {
    *((_QWORD *)Pool2 + 14) = Pool2 + 26;
    *((_QWORD *)Pool2 + 13) = Pool2 + 26;
    TtInitializeTimer((__int64)(Pool2 + 34));
    TtInitializeTimer((__int64)(Pool2 + 40));
    TtInitializeTimer((__int64)(Pool2 + 46));
    *((_BYTE *)Pool2 + 220) = 0;
  }
LABEL_15:
  if ( !a10 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)Pool2 + 4), 1);
    CarDisableCacheAwareReference(*((_QWORD *)Pool2 + 4));
  }
  if ( unk_1402338A4 < 0 )
  {
    v26 = (_DWORD *)*a4;
    v27 = *(_QWORD *)(*a4 + 40);
    if ( (int *)v27 == &Ipv4Global )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 396) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)((int)(Pool2[15] << 28) >> 28),
          (unsigned int)((int)(Pool2[15] << 24) >> 28),
          *((_DWORD *)a4 + 2),
          *(const char **)(v27 + 8),
          v34,
          v35,
          v36,
          0,
          ***((_DWORD ***)Pool2 + 2),
          0LL,
          4,
          *v26,
          (int)(Pool2[15] << 24) >> 28,
          (int)(Pool2[15] << 28) >> 28);
      }
    }
    else if ( dword_140229424 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 396) & 2) != 0) )
    {
      if ( *((_BYTE *)Pool2 + 60) != 21 )
      {
        LODWORD(a2) = (int)(Pool2[15] << 24) >> 28;
      }
      McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *((_QWORD *)Pool2 + 2),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        *((_DWORD *)a4 + 2),
        *(const char **)(v27 + 8),
        v34,
        v35,
        v36,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        0,
        **((_QWORD **)Pool2 + 2),
        6,
        *v26,
        (char)a2,
        (int)(Pool2[15] << 28) >> 28);
    }
  }
  return Pool2;
}
