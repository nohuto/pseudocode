/*
 * XREFs of PiDqQueryCreate
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     ExAllocatePool2
 *     RtlInitializeGenericTableAvl
 *     SeCaptureSubjectContext
 */

__int64 __fastcall PiDqQueryCreate(char a1, _QWORD *a2)
{
  unsigned int v4; // edi
  _DWORD *Pool2; // rax
  _DWORD *v6; // rbx
  signed __int64 v7; // rax

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE8uLL, 'XpnP');
  v6 = Pool2;
  if ( Pool2 )
  {
    Pool2[53] = 1;
    v7 = _InterlockedIncrement64(&PiDqSequenceNumber);
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 28) = v7;
    RtlInitializeGenericTableAvl(
      (PRTL_AVL_TABLE)(v6 + 18),
      PiDqCompareAddresses,
      PiDqAllocateGenericTableEntry,
      PiDqFreeGenericTableEntry,
      0LL);
    *((_QWORD *)v6 + 25) = v6 + 48;
    *((_QWORD *)v6 + 24) = v6 + 48;
    if ( a1 )
    {
      v6[54] |= 2u;
    }
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)v6 + 1);
    *a2 = v6;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
