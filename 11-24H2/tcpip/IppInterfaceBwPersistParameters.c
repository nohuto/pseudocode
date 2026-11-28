/*
 * XREFs of IppInterfaceBwPersistParameters @ 0x1401233AC
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1400D839C (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     IppDeleteSubInterface @ 0x14010FDE4 (IppDeleteSubInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  __int64 Pool2; // rax
  __int64 v3; // r8
  __int64 result; // rax

  Pool2 = ExAllocatePool2(64LL, 104LL, 1735290953LL);
  if ( Pool2 )
  {
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(a1 + 920);
    *(_QWORD *)(Pool2 + 40) = *(_QWORD *)(a1 + 16);
    *(_OWORD *)(Pool2 + 48) = *(_OWORD *)(a1 + 944);
    *(_OWORD *)(Pool2 + 64) = *(_OWORD *)(a1 + 960);
    *(_OWORD *)(Pool2 + 80) = *(_OWORD *)(a1 + 976);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
      __fastfail(0xEu);
    *(_QWORD *)(Pool2 + 96) = a1;
    *(_QWORD *)(Pool2 + 8) = IppInterfaceBwPersistParametersWorker;
    *(_QWORD *)(Pool2 + 16) = Pool2;
    return NetioInsertWorkQueue(a1 + 248, Pool2);
  }
  else
  {
    result = (unsigned __int8)byte_1402339C3;
    if ( byte_1402339C3 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)&TCPIP_MEMORY_FAILURES,
               v3,
               L"bandwidth persist workitem (IPNG)");
  }
  return result;
}
