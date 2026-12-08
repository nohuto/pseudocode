/*
 * XREFs of MiComputeProcessUserVa
 * Callers:
 *     MmInitializeProcessAddressSpace
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiSectionControlArea
 *     MiUpdateChargedWsles
 *     MmGetMinWsPagePriority
 */

__int64 __fastcall MiComputeProcessUserVa(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  _QWORD *v5; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  __int16 v12; // r8
  __int64 result; // rax
  __int16 v14; // ax

  v5 = *(_QWORD **)(a1 + 1040);
  *a4 = 0LL;
  v5 += 129;
  v10 = 0x7FFFFFFF0000LL;
  v5[1] = v5;
  *v5 = v5;
  if ( !(unsigned int)MmGetMinWsPagePriority() && (*(_DWORD *)(v11 + 1532) & 1) == 0 )
  {
    result = MiChargeFullProcessCommitment(v11, 4uLL);
    if ( (int)result < 0 )
    {
      return result;
    }
    MiUpdateChargedWsles(a1 + 1024, 4uLL);
  }
  if ( !a2 && a3 && (*(_DWORD *)(a3 + 56) & 0x20) != 0 && (*(_DWORD *)(a1 + 500) & 0x20000) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)MiSectionControlArea(a3) + 56LL) + 44LL) & 0x20) != 0 || (v12 & 0x200) != 0 )
    {
      if ( *(_QWORD *)(a1 + 784) )
      {
        v14 = *(_WORD *)(a1 + 1772);
        if ( v14 == 332 || v14 == 452 )
        {
          v10 = 4294901760LL;
          *a4 = 0x100000000LL;
          _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x200u);
        }
      }
    }
    else
    {
      v10 = 2147418112LL;
      *a4 = 0x100000000LL;
    }
  }
  if ( dword_140FC6210 )
  {
    if ( v10 > 0x80000000 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x200000u);
    }
  }
  *(_QWORD *)(a1 + 872) = v10;
  return 0LL;
}
