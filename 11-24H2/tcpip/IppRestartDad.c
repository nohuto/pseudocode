/*
 * XREFs of IppRestartDad @ 0x140097B38
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppReconnectAddresses @ 0x140099664 (IppReconnectAddresses.c)
 * Callees:
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     IppScheduleActiveReferenceProcessing @ 0x14009737C (IppScheduleActiveReferenceProcessing.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x14009D644 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppInterfaceDadEnabled @ 0x1400D4954 (IppInterfaceDadEnabled.c)
 *     IppTraceDadStateChangeEvent @ 0x1400F81C0 (IppTraceDadStateChangeEvent.c)
 *     IppProcessDadCompletion @ 0x140115410 (IppProcessDadCompletion.c)
 *     IppStartUnicastAddressTimer @ 0x140115450 (IppStartUnicastAddressTimer.c)
 */

__int64 __fastcall IppRestartDad(__int64 a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  __int64 *v8; // rdx
  __int64 *v9; // rdx
  unsigned int v10; // esi
  __int64 result; // rax
  __int64 v12; // r9
  bool v13; // zf

  v2 = *(_QWORD *)(a1 + 8);
  v5 = MEMORY[0xFFFFF78000000008];
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (byte_1402339C4 & 0x20) != 0 )
  {
    if ( (int *)v6 == &Ipv4Global )
    {
      if ( !dword_140229424 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0 )
        goto LABEL_2;
    }
    else
    {
      if ( !dword_140229424 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 396) & 2) == 0 )
        goto LABEL_2;
      LODWORD(v5) = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
    }
    McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_DAD_STARTED_V1,
      v5,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v6 + 8));
  }
LABEL_2:
  v8 = (__int64 *)(a1 + 112);
  if ( (__int64 *)*v8 != v8 )
    TtStopTimer(*(_QWORD *)(v2 + 696), v8);
  v9 = (__int64 *)(a1 + 144);
  if ( (__int64 *)*v9 != v9 )
    TtStopTimer(*(_QWORD *)(v2 + 704), v9);
  v10 = 1;
  if ( (*(_BYTE *)(v2 + 392) & 1) != 0 )
  {
    v12 = 6LL;
    goto LABEL_9;
  }
  result = IppInterfaceDadEnabled(v2);
  if ( !(_BYTE)result || *(_BYTE *)(a1 + 60) == 69 && !*(_DWORD *)(v6 + 19828) )
  {
    v12 = 7LL;
LABEL_9:
    LOBYTE(v5) = a2;
    return IppProcessDadCompletion(a1, (unsigned int)v7, v5, v12);
  }
  if ( *(_DWORD *)(v2 + 40) )
  {
    IppScheduleActiveReferenceProcessing(v2, a1, 0, 12, 1);
    *(_WORD *)(a1 + 136) = *(_WORD *)(v2 + 484) + 1;
    v13 = *(_DWORD *)(a1 + 104) == 2;
    *(_DWORD *)(a1 + 140) = (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19725LL) != 0) + 1;
    if ( v13 )
    {
      *(_DWORD *)(a1 + 104) = 1;
      IppTraceDadStateChangeEvent(a1, 2LL, 1LL, 1LL);
    }
    if ( *(_BYTE *)(a1 + 60) == 36 && *(_DWORD *)(v2 + 488) >= 0xAu )
      v10 = 120;
    return IppStartUnicastAddressTimer(v2, a1, (unsigned int)v7, v10);
  }
  return result;
}
