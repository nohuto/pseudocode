/*
 * XREFs of IppInterfaceBwPersistParameters
 * Callers:
 *     IppDeleteSubInterface
 *     IppSetSubInterfaceLinkStatusUnderLock
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

NTSTATUS __fastcall IppInterfaceBwPersistParameters(__int64 a1)
{
  char *Pool2; // rax
  __int64 v3; // r8
  NTSTATUS result; // eax

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'gnpI');
  if ( Pool2 )
  {
    *(_OWORD *)(Pool2 + 24) = *(_OWORD *)(a1 + 920);
    *((_QWORD *)Pool2 + 5) = *(_QWORD *)(a1 + 16);
    *((_OWORD *)Pool2 + 3) = *(_OWORD *)(a1 + 944);
    *((_OWORD *)Pool2 + 4) = *(_OWORD *)(a1 + 960);
    *((_OWORD *)Pool2 + 5) = *(_OWORD *)(a1 + 976);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
    *((_QWORD *)Pool2 + 12) = a1;
    *((_QWORD *)Pool2 + 1) = IppInterfaceBwPersistParametersWorker;
    *((_QWORD *)Pool2 + 2) = Pool2;
    return NetioInsertWorkQueue(a1 + 248, (__int64)Pool2);
  }
  else
  {
    result = unk_1402338A3;
    if ( unk_1402338A3 < 0 )
    {
      return McTemplateK0z_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v3,
               L"bandwidth persist workitem (IPNG)");
    }
  }
  return result;
}
