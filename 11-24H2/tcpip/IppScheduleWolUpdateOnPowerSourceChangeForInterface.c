/*
 * XREFs of IppScheduleWolUpdateOnPowerSourceChangeForInterface @ 0x14011FDD8
 * Callers:
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol @ 0x14011FD78 (IppScheduleWolUpdateOnPowerSourceChangeForProtocol.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppScheduleWolUpdateOnPowerSourceChangeForInterface(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // r8

  result = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(result + 20) == 9 )
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
    if ( Pool2 )
    {
      v7 = (_QWORD *)(Pool2 + 24);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
        __fastfail(0xEu);
      *v7 = a1;
      *(_DWORD *)(Pool2 + 32) = a2;
      *(_QWORD *)(Pool2 + 8) = IppWolUpdateOnPowerSourceChangeWorker;
      *(_QWORD *)(Pool2 + 16) = v7;
      return NetioInsertWorkQueue(a1 + 248, Pool2);
    }
    else
    {
      result = (unsigned __int8)byte_1402339C3;
      if ( byte_1402339C3 < 0 )
        return McTemplateK0z_EtwWriteTransfer(
                 (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
                 (__int64)&TCPIP_MEMORY_FAILURES,
                 v6,
                 L"wol power source change workitem (IPNG)");
    }
  }
  return result;
}
