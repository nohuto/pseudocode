/*
 * XREFs of EtwpCovSampProcessCleanup
 * Callers:
 *     EtwExitProcess
 *     EtwpCoverageSamplerStop
 *     EtwpCovSampContextCleanup
 *     EtwpCovSampProcessEnsureContext
 * Callees:
 *     EtwpCovSampModuleDereference
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 */

void __fastcall EtwpCovSampProcessCleanup(__int64 a1, char a2)
{
  __int64 v4; // rdx
  unsigned int i; // r8d
  int v6; // r8d

  if ( *(_QWORD *)(a1 + 24) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 32); i = v6 + 1 )
    {
      EtwpCovSampModuleDereference(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * i + 8));
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 24), 'VwtE');
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_DWORD *)(a1 + 32) = 0;
    *(_DWORD *)(a1 + 36) = 0;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    EtwpCovSampModuleDereference(*(_QWORD *)a1, v4);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    if ( a2 )
    {
      ObfDereferenceObject(**(PVOID **)a1);
    }
    *(_QWORD *)a1 = 0LL;
  }
}
