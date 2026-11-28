/*
 * XREFs of IppUpdateInterface @ 0x140103AD8
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1400D61F4 (IppCommitSetAllInterfaceParameters.c)
 *     IppUpdateCompartment @ 0x14012CDC0 (IppUpdateCompartment.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x140103E94 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x140103F80 (IppUpdateInterfaceConfigurationFlags.c)
 *     McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer @ 0x140104244 (McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer.c)
 *     IppRandomizeIdentifier @ 0x140120610 (IppRandomizeIdentifier.c)
 *     IppStartForwarding @ 0x14012F300 (IppStartForwarding.c)
 *     IppNotifyInterfaceChange @ 0x14014057C (IppNotifyInterfaceChange.c)
 *     IppAddFlAllMulticastReferenceUnderLock @ 0x1401774C8 (IppAddFlAllMulticastReferenceUnderLock.c)
 *     IppRemoveFlAllMulticastReferenceUnderLock @ 0x140177FAC (IppRemoveFlAllMulticastReferenceUnderLock.c)
 *     IppStopForwarding @ 0x140178448 (IppStopForwarding.c)
 *     IppResetNeighborsAtDpc @ 0x140178D40 (IppResetNeighborsAtDpc.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

char __fastcall IppUpdateInterface(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        int a14)
{
  char v14; // si
  __int64 v17; // r15
  _BYTE *v18; // rbx
  _BYTE *v19; // rdi
  __int64 v20; // rax
  void (*v21)(void); // rax
  unsigned int v22; // r8d
  __int64 v23; // rcx
  char v24; // al
  char v25; // cl
  char v26; // al
  char v27; // al
  __int64 v28; // rdx
  __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned int v31; // edx
  unsigned __int64 v32; // rcx

  v14 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (_DWORD)a2 != -1 && *(_DWORD *)(a1 + 320) != (_DWORD)a2 )
    *(_DWORD *)(a1 + 320) = a2;
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 && a3 != -1 )
  {
    if ( a3 )
      v21 = *(void (**)(void))(v17 + 152);
    else
      v21 = *(void (**)(void))(v17 + 160);
    v21();
  }
  if ( a4 != -1 )
  {
    a2 = *(unsigned __int8 *)(a1 + 392);
    if ( ((*(unsigned __int8 *)(a1 + 392) >> 3) & 1) != (a4 != 0) )
    {
      *(_BYTE *)(a1 + 392) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
      v29 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v30 = v29 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v29) >> 1);
      v31 = 1;
      v32 = v30 >> 8;
      if ( (_DWORD)v32 != -1 )
        v31 = v32 + 1;
      IppTimerUpdateNextExpirationTick(v32, v31);
    }
  }
  v18 = (_BYTE *)(a1 + 392);
  if ( (*(_BYTE *)(a1 + 393) & 8) == 0 || (*v18 & 2) != 0 )
  {
    LOBYTE(a2) = a5;
    IppUpdateInterfaceConfigurationFlags(a1, a2, a6, 0, 1);
  }
  v19 = (_BYTE *)(a1 + 392);
  if ( a7 != -1 && (((unsigned __int8)*v18 >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
      IppStartForwarding(a1);
    else
      IppStopForwarding(a1);
    IppNotifyInterfaceChange(a1, 0, 0, 0, (~*v18 & 0x10 | 0x40u) >> 4);
    v19 = (_BYTE *)(a1 + 392);
  }
  if ( a8 != -1 )
  {
    v22 = (unsigned __int8)*v18;
    if ( ((v22 >> 5) & 1) != (a8 != 0) )
    {
      v23 = *(_QWORD *)a1;
      LOBYTE(a2) = -a8;
      LOBYTE(v22) = v22 & 0xDF;
      *v19 = v22 | (a8 != 0 ? 0x20 : 0);
      IppInvalidateDestinationCache(v23, a2, v22);
    }
  }
  if ( a9 != -1 && (((unsigned __int8)*v19 >> 6) & 1) != (a9 != 0) )
  {
    *v19 = *v19 & 0xBF | (a9 != 0 ? 0x40 : 0);
    IppNotifyInterfaceChange(a1, 0, 0, 0, 7 - (a9 != 0));
  }
  if ( a10 != -1 )
    *(_BYTE *)(a1 + 397) = *(_BYTE *)(a1 + 397) & 0xEF | (a10 != 0 ? 0x10 : 0);
  if ( a11 != -1 )
  {
    v24 = *(_BYTE *)(a1 + 394);
    v25 = v24 & 8;
    if ( a11 )
    {
      if ( !v25 )
      {
        *(_BYTE *)(a1 + 394) = v24 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v25 )
    {
      *(_BYTE *)(a1 + 394) = v24 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
    }
  }
  if ( a12 != -1 )
  {
    v26 = *(_BYTE *)(a1 + 392);
    if ( a12 )
    {
      if ( v26 < 0 )
        goto LABEL_13;
      v27 = v26 | 0x80;
    }
    else
    {
      if ( v26 >= 0 )
        goto LABEL_13;
      v27 = v26 & 0x7F;
    }
    *(_BYTE *)(a1 + 392) = v27;
    IppResetNeighborsAtDpc(a1);
  }
LABEL_13:
  LOBYTE(v20) = a13;
  if ( a13 != -1 )
  {
    v28 = *(_QWORD *)(a1 + 48);
    if ( a13 )
    {
      if ( *(_QWORD *)(a1 + 520) == *(_QWORD *)(v28 + 64) )
        LOBYTE(v20) = IppRandomizeIdentifier(a1);
    }
    else
    {
      v20 = *(_QWORD *)(v28 + 64);
      if ( *(_QWORD *)(a1 + 520) != v20 )
        *(_QWORD *)(a1 + 520) = v20;
    }
    v14 = 1;
  }
  if ( a14 != -1 || v14 )
    LOBYTE(v20) = IppRegenerateLinkLayerSuffixAddresses(a1);
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (byte_1402338A5 & 2) != 0 )
    LOBYTE(v20) = McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer(
                    (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                    (unsigned int)&IP_INTERFACE_PROPERY_CHANGE_V2,
                    (*(unsigned __int8 *)(a1 + 394) >> 3) & 1,
                    *(_DWORD *)(a1 + 8),
                    (*(_BYTE *)(a1 + 392) & 2) != 0,
                    (*(_BYTE *)(a1 + 392) & 8) != 0,
                    (*(_BYTE *)(a1 + 392) & 0x10) != 0,
                    (*(_BYTE *)(a1 + 394) & 8) != 0,
                    *(_BYTE *)(a1 + 392) >> 7,
                    (*(_BYTE *)(a1 + 392) & 4) != 0,
                    (*(_BYTE *)(a1 + 392) & 0x20) != 0,
                    (*(_BYTE *)(a1 + 392) & 0x40) != 0,
                    **(_DWORD **)a1,
                    *(_WORD *)(v17 + 28),
                    (*(_BYTE *)(a1 + 397) & 0x10) != 0);
  return v20;
}
