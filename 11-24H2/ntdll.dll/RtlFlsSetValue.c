/*
 * XREFs of RtlFlsSetValue
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpFlsHeapAlloc
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlFlsSetValue(ULONG FlsIndex, PVOID FlsData)
{
  struct _TEB *v2; // rdi
  __int64 v4; // rbx
  unsigned int v5; // ebp
  NTSTATUS v6; // esi
  unsigned int v7; // ecx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r12
  _OWORD *v12; // rbp
  unsigned int v14; // r15d
  _OWORD *v15; // rax
  _QWORD *v16; // rax
  __int64 *v17; // rax

  v2 = NtCurrentTeb();
  if ( FlsIndex - 1 > 0xFEE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = (__int64)v2->FlsData;
  v5 = FlsIndex + 16;
  v6 = 0;
  if ( v4 )
  {
LABEL_3:
    _BitScanReverse(&v7, v5);
    v8 = 1 << v7;
    v9 = v7 - 4;
    v10 = v5 ^ v8;
    v11 = v4 + 8 * v9;
    v12 = *(_OWORD **)(v11 + 16);
    if ( !v12 )
    {
      v14 = 1 << (v9 + 4);
      v15 = RtlpFlsHeapAlloc(8 * v14 + 8);
      v12 = v15;
      if ( !v15 )
      {
        return STATUS_NO_MEMORY;
      }
      *v15 = 0LL;
      if ( v14 )
      {
        memset_thunk_772440563353939046((char *)v15 + 8, 0, 8LL * v14);
      }
      *(_QWORD *)(v11 + 16) = v12;
    }
    *((_QWORD *)v12 + v10 + 1) = FlsData;
    *(_DWORD *)(v4 + 80) |= 1u;
    return v6;
  }
  v16 = RtlpFlsHeapAlloc(0x58u);
  v4 = (__int64)v16;
  if ( v16 )
  {
    *(_OWORD *)v16 = 0LL;
    v16[10] = 0LL;
    v16[2] = 0LL;
    v16[3] = 0LL;
    v16[4] = 0LL;
    v16[5] = 0LL;
    v16[6] = 0LL;
    v16[7] = 0LL;
    v16[8] = 0LL;
    v16[9] = 0LL;
    v2->FlsData = v16;
    RtlAcquireSRWLockExclusive(&RtlpFlsContext);
    v17 = (__int64 *)qword_1801D2F00;
    if ( *(__int64 **)qword_1801D2F00 != &qword_1801D2EF8 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = &qword_1801D2EF8;
    *(_QWORD *)(v4 + 8) = v17;
    *v17 = v4;
    qword_1801D2F00 = v4;
    RtlReleaseSRWLockExclusive(&RtlpFlsContext);
    goto LABEL_3;
  }
  return STATUS_NO_MEMORY;
}
