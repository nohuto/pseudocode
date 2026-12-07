/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForInterface
 * Callers:
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

int __fastcall IppScheduleWolUpdateOnPowerSourceChangeForInterface(__int64 a1, int a2)
{
  __int64 v2; // rax
  char *Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // r8

  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(v2 + 20) == 9 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
    if ( Pool2 )
    {
      v7 = Pool2 + 24;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *v7 = a1;
      *((_DWORD *)Pool2 + 8) = a2;
      *((_QWORD *)Pool2 + 1) = IppWolUpdateOnPowerSourceChangeWorker;
      *((_QWORD *)Pool2 + 2) = v7;
      LODWORD(v2) = NetioInsertWorkQueue(a1 + 248, (__int64)Pool2);
    }
    else
    {
      LODWORD(v2) = unk_1402338A3;
      if ( unk_1402338A3 < 0 )
      {
        LODWORD(v2) = McTemplateK0z_EtwWriteTransfer(
                        MICROSOFT_TCPIP_PROVIDER_Context,
                        &TCPIP_MEMORY_FAILURES,
                        v6,
                        L"wol power source change workitem (IPNG)");
      }
    }
  }
  return v2;
}
