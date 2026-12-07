/*
 * XREFs of MiSetFreeZeroPfnCold
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiConvertContiguousPages
 *     MiDemoteLocalLargePage
 *     MiEnableNewPfns
 *     MiFinishLargePageFree
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiInitializeAllResidentPageBasePfns
 *     MiLargeFreePageToMdl
 *     MiLargePagePromote
 *     MiPageFreeToZero
 *     MiRemoveLowestPriorityStandbyPage
 *     MiUnlinkFreeOrZeroedPage
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiSetFreeZeroPfnCold(__int64 a1, int a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 && qword_140E2DE00 )
  {
    if ( (v2 & 0x10) != 0 )
    {
      LODWORD(v2) = v2 & 0xFFFFFFEF;
    }
    else
    {
      LODWORD(v2) = ~(_DWORD)qword_140E2DE00 & v2;
    }
  }
  v3 = (unsigned int)v2;
  result = (unsigned int)v2 | -(__int64)(a2 != 0) & 0xFFFFFFFD00000000uLL;
  if ( qword_140E2DE00 )
  {
    if ( (qword_140E2DE00 & result) != 0 )
    {
      result = v3 | ((-(__int64)(a2 != 0) & 0xFFFFFFFD00000000uLL) + 16);
    }
    else
    {
      result |= qword_140E2DE00;
    }
  }
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
