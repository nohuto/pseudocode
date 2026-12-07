/*
 * XREFs of IPsecInsertNewSeqRange
 * Callers:
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecSetReplayWindowSa
 * Callees:
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecInsertNewSeqRange(__int64 **a1, __int64 *a2, int a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 *v8; // r9
  unsigned int v9; // edx
  bool v10; // cc
  __int64 *v11; // rax
  __int64 *v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  result = WfpPoolAllocNonPaged(0x10uLL, 'resI', &v12);
  v7 = result;
  if ( result )
  {
    WfpReportErrorIPSec(result, "IPsecInsertNewSeqRange", 5458LL);
    return v7;
  }
  v8 = v12;
  *((_DWORD *)v12 + 2) = a3;
  *((_DWORD *)v8 + 3) = a3;
  *v8 = *a2;
  *a2 = (__int64)v8;
  v9 = *((_DWORD *)a1 + 2) + 1;
  v10 = v9 <= gMaxInboundSeqRanges;
  *((_DWORD *)a1 + 2) = v9;
  if ( !v10 && *a1 )
  {
    v11 = (__int64 *)**a1;
    v12 = *a1;
    *a1 = v11;
    WfpNamedPoolFree('resI', (PVOID *)&v12);
    --*((_DWORD *)a1 + 2);
    return v7;
  }
  return result;
}
