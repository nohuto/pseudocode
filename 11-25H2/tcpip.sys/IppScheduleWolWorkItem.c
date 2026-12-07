/*
 * XREFs of IppScheduleWolWorkItem
 * Callers:
 *     IpFlcUpdateInterface
 *     IppCommitSetAllInterfaceParameters
 *     IppCreateInterface
 *     IppHandleWolContextEviction
 *     IppNotifyAddressChangeAtPassive
 * Callees:
 *     CarAcquireCacheAwareReference
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppScheduleWolWorkItem(__int64 a1, __int64 a2, char a3)
{
  char *Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // r11
  char *v10; // r10
  bool v11; // al

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'gnpI');
  v8 = (__int64)Pool2;
  if ( Pool2 )
  {
    v10 = Pool2 + 24;
    if ( a1 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *(_QWORD *)v10 = a1;
    }
    if ( a2 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a2 + 32), 1);
      *((_QWORD *)v10 + 1) = a2;
      a1 = *(_QWORD *)(a2 + 8);
    }
    v10[17] = (*(_BYTE *)(a1 + 412) & 4) != 0;
    v10[18] = *(_BYTE *)(a1 + 412) & 1;
    v11 = (*(_BYTE *)(a1 + 412) & 2) != 0;
    v10[16] = a3;
    v10[19] = v11;
    *(_QWORD *)(v8 + 8) = IppSetWolParametersWorker;
    *(_QWORD *)(v8 + 16) = v10;
    NetioInsertWorkQueue(a1 + 248, v8);
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
    {
      *(_BYTE *)(a2 + 232) |= 0x10u;
    }
    return 0LL;
  }
  else
  {
    if ( IppWolDebugEnabled && a2 && (a3 & 0x10) != 0 )
    {
      *(_BYTE *)(a2 + 232) |= 0x20u;
    }
    if ( unk_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set wol workitem (IPNG)");
    }
    return 3221225626LL;
  }
}
