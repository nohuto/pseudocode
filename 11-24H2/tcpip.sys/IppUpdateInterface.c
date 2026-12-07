/*
 * XREFs of IppUpdateInterface
 * Callers:
 *     IppCommitSetAllInterfaceParameters
 *     IppUpdateCompartment
 * Callees:
 *     _guard_dispatch_icall
 *     IppAddFlAllMulticastReferenceUnderLock
 *     IppInvalidateDestinationCache
 *     IppNotifyInterfaceChange
 *     IppRandomizeIdentifier
 *     IppRegenerateLinkLayerSuffixAddresses
 *     IppRemoveFlAllMulticastReferenceUnderLock
 *     IppResetNeighborsAtDpc
 *     IppStartForwarding
 *     IppStopForwarding
 *     IppTimerUpdateNextExpirationTick
 *     IppUpdateInterfaceConfigurationFlags
 *     McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer
 */

void __fastcall IppUpdateInterface(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int8 a5,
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
  void (*v20)(void); // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  char v23; // al
  char v24; // cl
  char v25; // al
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned int v30; // edx
  unsigned __int64 v31; // rcx
  __int64 v32; // rax

  v14 = 0;
  v17 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( (_DWORD)a2 != -1 && *(_DWORD *)(a1 + 320) != (_DWORD)a2 )
  {
    *(_DWORD *)(a1 + 320) = a2;
  }
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 && (_BYTE)a3 != 0xFF )
  {
    if ( (_BYTE)a3 )
    {
      v20 = *(void (**)(void))(v17 + 152);
    }
    else
    {
      v20 = *(void (**)(void))(v17 + 160);
    }
    v20();
  }
  if ( a4 != -1 )
  {
    a2 = *(unsigned __int8 *)(a1 + 392);
    if ( ((*(unsigned __int8 *)(a1 + 392) >> 3) & 1) != (a4 != 0) )
    {
      *(_BYTE *)(a1 + 392) = a2 & 0xF7 | (a4 != 0 ? 8 : 0);
      *(_DWORD *)(*(_QWORD *)a1 + 140LL) = 1;
      v28 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v29 = v28 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v28) >> 1);
      v30 = 1;
      v31 = v29 >> 8;
      if ( (_DWORD)v31 != -1 )
      {
        v30 = v31 + 1;
      }
      IppTimerUpdateNextExpirationTick(v31, v30);
    }
  }
  v18 = (_BYTE *)(a1 + 392);
  if ( (*(_BYTE *)(a1 + 393) & 8) == 0 || (*v18 & 2) != 0 )
  {
    IppUpdateInterfaceConfigurationFlags((int *)a1, a5, a6, 0, 1);
  }
  LOBYTE(a2) = a7;
  v19 = (_BYTE *)(a1 + 392);
  if ( a7 != -1 && (((unsigned __int8)*v18 >> 4) & 1) != (a7 != 0) )
  {
    if ( a7 )
    {
      IppStartForwarding(a1, a2, a3);
    }
    else
    {
      IppStopForwarding(a1, a2, a3);
    }
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, (~*v18 & 0x10 | 0x40u) >> 4);
    v19 = (_BYTE *)(a1 + 392);
  }
  if ( a8 != -1 )
  {
    v21 = (unsigned __int8)*v18;
    if ( (((unsigned __int8)*v18 >> 5) & 1) != (a8 != 0) )
    {
      v22 = *(_QWORD *)a1;
      LOBYTE(a2) = -a8;
      LOBYTE(v21) = v21 & 0xDF;
      *v19 = v21 | (a8 != 0 ? 0x20 : 0);
      IppInvalidateDestinationCache(v22, a2, v21);
    }
  }
  if ( a9 != -1 && (((unsigned __int8)*v19 >> 6) & 1) != (a9 != 0) )
  {
    *v19 = *v19 & 0xBF | (a9 != 0 ? 0x40 : 0);
    IppNotifyInterfaceChange(a1, 0, 0, 0LL, 7 - (a9 != 0));
  }
  if ( a10 != -1 )
  {
    *(_BYTE *)(a1 + 397) = *(_BYTE *)(a1 + 397) & 0xEF | (a10 != 0 ? 0x10 : 0);
  }
  if ( a11 != -1 )
  {
    v23 = *(_BYTE *)(a1 + 394);
    v24 = v23 & 8;
    if ( a11 )
    {
      if ( !v24 )
      {
        *(_BYTE *)(a1 + 394) = v23 | 8;
        IppAddFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
      }
    }
    else if ( v24 )
    {
      *(_BYTE *)(a1 + 394) = v23 & 0xF7;
      IppRemoveFlAllMulticastReferenceUnderLock(a1, 0LL, 0LL);
    }
  }
  if ( a12 != -1 )
  {
    v25 = *(_BYTE *)(a1 + 392);
    if ( a12 )
    {
      if ( v25 < 0 )
      {
        goto LABEL_13;
      }
      v26 = v25 | 0x80;
    }
    else
    {
      if ( v25 >= 0 )
      {
        goto LABEL_13;
      }
      v26 = v25 & 0x7F;
    }
    *(_BYTE *)(a1 + 392) = v26;
    IppResetNeighborsAtDpc((__int64 *)a1);
  }
LABEL_13:
  if ( a13 != -1 )
  {
    v27 = *(_QWORD *)(a1 + 48);
    if ( a13 )
    {
      if ( *(_QWORD *)(a1 + 520) == *(_QWORD *)(v27 + 64) )
      {
        IppRandomizeIdentifier(a1);
      }
    }
    else
    {
      v32 = *(_QWORD *)(v27 + 64);
      if ( *(_QWORD *)(a1 + 520) != v32 )
      {
        *(_QWORD *)(a1 + 520) = v32;
      }
    }
    v14 = 1;
  }
  if ( a14 != -1 || v14 )
  {
    IppRegenerateLinkLayerSuffixAddresses(a1);
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a1 + 396) & 2) != 0) && (unk_1402339C5 & 2) != 0 )
  {
    McTemplateK0qqqqqqqqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_PROPERY_CHANGE_V2,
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
  }
}
