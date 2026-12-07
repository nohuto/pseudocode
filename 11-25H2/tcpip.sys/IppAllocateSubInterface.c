/*
 * XREFs of IppAllocateSubInterface
 * Callers:
 *     IppCreateSubInterface
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

_QWORD *IppAllocateSubInterface()
{
  ULONG MaximumProcessorCount; // eax
  _QWORD *Pool2; // rax
  __int64 v2; // r8
  _QWORD *v3; // rbx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * MaximumProcessorCount + 120, 'isPI');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[13] = Pool2 + 15;
  }
  else if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, L"subinterface (IPNG)");
  }
  return v3;
}
