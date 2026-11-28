/*
 * XREFs of IppScheduleWolWorkItem @ 0x14003C3E8
 * Callers:
 *     IppNotifyAddressChangeAtPassive @ 0x14003C6C0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateInterface @ 0x140099EF0 (IppCreateInterface.c)
 *     IpFlcUpdateInterface @ 0x14009C3F0 (IpFlcUpdateInterface.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 *     IppHandleWolContextEviction @ 0x14017D444 (IppHandleWolContextEviction.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v10; // r10
  bool v11; // al

  Pool2 = ExAllocatePool2(64LL, 48LL, 1735290953LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    v10 = Pool2 + 24;
    if ( a1 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)v10 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1LL);
      *(_QWORD *)(v10 + 8) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    *(_BYTE *)(v10 + 17) = (*(_BYTE *)(a1 + 412) & 4) != 0;
    *(_BYTE *)(v10 + 18) = *(_BYTE *)(a1 + 412) & 1;
    v11 = (*(_BYTE *)(a1 + 412) & 2) != 0;
    *(_BYTE *)(v10 + 16) = a3;
    *(_BYTE *)(v10 + 19) = v11;
    *(_QWORD *)(v8 + 8) = IppSetWolParametersWorker;
    *(_QWORD *)(v8 + 16) = v10;
    NetioInsertWorkQueue(a1 + 248, v8);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 232) |= 0x10u;
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
      *(_BYTE *)(a2 + 232) |= 0x20u;
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v7,
        L"set wol workitem (IPNG)");
    return 3221225626LL;
  }
}
