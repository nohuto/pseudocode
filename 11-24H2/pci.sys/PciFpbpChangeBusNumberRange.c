/*
 * XREFs of PciFpbpChangeBusNumberRange
 * Callers:
 *     PciFpbAddBusNumberRangeToRoot
 *     PciFpbpAllocateBusNumber
 *     PciFpbpClearBusNumberDecodeUpstream
 * Callees:
 *     PciFpbResourceDescriptorSetRange
 */

__int64 __fastcall PciFpbpChangeBusNumberRange(_DWORD *a1, unsigned int a2, unsigned int a3, char a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v6; // rbx
  ULONG v9; // edi
  RTL_BITMAP *v10; // rcx

  v4 = a3;
  v6 = a2;
  if ( a2 > a3 )
  {
    return 3221225485LL;
  }
  KeWaitForSingleObject(&PciBusLock, Executive, 0, 0, 0LL);
  PciFpbResourceDescriptorSetRange(a1 + 8, v6, v4, a4);
  v9 = v4 - v6 + 1;
  v10 = (RTL_BITMAP *)(**(_QWORD **)a1 + 304LL);
  if ( a4 )
  {
    RtlClearBits(v10, v6, v9);
    RtlClearBits((PRTL_BITMAP)(*(_QWORD *)(**(_QWORD **)a1 + 136LL) + 80LL), v6, v9);
  }
  else
  {
    RtlSetBits(v10, v6, v9);
    RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(**(_QWORD **)a1 + 136LL) + 80LL), v6, v9);
  }
  KeSetEvent(&PciBusLock, 0, 0);
  return 0LL;
}
