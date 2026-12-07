/*
 * XREFs of ??$MakePoolPtrNP@U_NDIS_SG_DMA_BLOCK@@@@YA?AV?$unique_ptr@U_NDIS_SG_DMA_BLOCK@@U?$KFreePoolNP@U_NDIS_SG_DMA_BLOCK@@@@@wistd@@K@Z
 * Callers:
 *     ndisRegisterScatterGatherDmaForGenericObject
 * Callees:
 *     ??$?0$00X@?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@QEAA@$$T@Z
 *     ??$?0$00X@?$unique_ptr@VInterfaceProfileKnobCollection@@U?$KFreePool@VInterfaceProfileKnobCollection@@@@@wistd@@QEAA@PEAVInterfaceProfileKnobCollection@@@Z
 *     memset
 */

_QWORD *__fastcall MakePoolPtrNP<_NDIS_SG_DMA_BLOCK>(_QWORD *a1)
{
  PVOID Pool2; // rax
  __int64 v3; // rdi

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xB0uLL, 'bdDN');
  v3 = (__int64)Pool2;
  if ( Pool2 )
  {
    memset(Pool2, 0, 0xB0uLL);
    wistd::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>::unique_ptr<InterfaceProfileKnobCollection,KFreePool<InterfaceProfileKnobCollection>>(
      a1,
      v3);
  }
  else
  {
    wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>::unique_ptr<wchar_t,KFreePool<wchar_t>>(a1);
  }
  return a1;
}
