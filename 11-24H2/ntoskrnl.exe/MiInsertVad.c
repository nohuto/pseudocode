/*
 * XREFs of MiInsertVad
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiInsertChildVads
 *     MiInsertProcessVads
 *     MiInsertViewOfPhysicalSection
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiPerformVadSplitting
 *     MiRemoveVad
 *     MiReserveUserMemory
 * Callees:
 *     Feature_1553600826__private_IsEnabledNoReportingNoInline
 *     KeBugCheckEx
 *     MiLockVadTree
 *     MiPostInsertVad
 *     MiUnlockVadTree
 *     RtlAvlInsertNodeEx
 */

void __fastcall MiInsertVad(ULONG_PTR BugCheckParameter2, __int64 a2, char a3)
{
  unsigned __int64 v6; // r14
  int v7; // edx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  int v12; // ecx
  unsigned __int64 i; // rcx
  int v14; // ecx
  char v15; // bp
  bool v16; // r8
  unsigned __int64 v17; // r10

  v6 = 0LL;
  if ( (unsigned int)Feature_1553600826__private_IsEnabledNoReportingNoInline() && *(_DWORD *)(BugCheckParameter2 + 36) )
  {
    if ( !_InterlockedIncrement((volatile signed __int32 *)(BugCheckParameter2 + 36)) )
    {
      KeBugCheckEx(0x1Au, 0x41203uLL, BugCheckParameter2, 0LL, 0LL);
    }
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 36) = 1;
  }
  v7 = *(_DWORD *)(BugCheckParameter2 + 48);
  v8 = *(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32);
  v9 = *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32);
  if ( (v7 & 0x180000) == 0x80000 )
  {
    v10 = *(_QWORD *)(a2 + 1040);
    if ( (v7 & 0x200000) != 0 )
    {
      ++*(_QWORD *)(v10 + 1168);
    }
    else
    {
      ++*(_QWORD *)(v10 + 1176);
    }
  }
  if ( v8 <= *(_QWORD *)(a2 + 872) >> 12 && (a3 & 2) == 0 )
  {
    v11 = ((v8 - v9) << 12) + *(_QWORD *)(a2 + 552) + 4096LL;
    *(_QWORD *)(a2 + 552) = v11;
    if ( *(_QWORD *)(a2 + 544) < v11 )
    {
      *(_QWORD *)(a2 + 544) = v11;
    }
  }
  v12 = *(_DWORD *)(BugCheckParameter2 + 48);
  if ( (*(_BYTE *)(BugCheckParameter2 + 48) & 0x70) == 0x30
    && ((v12 & 0x200000) == 0 || (v12 & 0x4000000) != 0 || (v12 & 0x8000000) == 0) )
  {
    for ( i = *(_QWORD *)(BugCheckParameter2 + 56) & 0xFFFFFFFFFFFFFFF0uLL; i; i = *(_QWORD *)i )
    {
      if ( (*(_DWORD *)(i + 80) & 0x100) != 0 )
      {
        break;
      }
    }
    v6 = i + 8;
  }
  v14 = *(_DWORD *)(BugCheckParameter2 + 48);
  if ( (v14 & 0x200000) != 0 && ((v14 & 0x800000) != 0 || (v14 & 0x180000u) >= 0x100000)
    || (v14 & 0x70) == 0x20 && (*(_DWORD *)(BugCheckParameter2 + 64) & 1) != 0 )
  {
    ++*(_DWORD *)(a2 + 1500);
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 48) & 0x70) == 0x10 )
  {
    ++*(_QWORD *)(*(_QWORD *)(a2 + 1040) + 1016LL);
  }
  ++*(_QWORD *)(a2 + 1384);
  if ( (a3 & 1) != 0 )
  {
    v15 = 17;
  }
  else
  {
    v15 = MiLockVadTree(2);
  }
  *(_QWORD *)(a2 + 1376) = BugCheckParameter2;
  v16 = 0;
  v17 = *(_QWORD *)(a2 + 1368);
  if ( v17 )
  {
    while ( 1 )
    {
      while ( v9 <= (*(unsigned int *)(v17 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 33) << 32))
           && v9 < (*(unsigned int *)(v17 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v17 + 32) << 32)) )
      {
        if ( !*(_QWORD *)v17 )
        {
          goto LABEL_41;
        }
        v17 = *(_QWORD *)v17;
      }
      if ( !*(_QWORD *)(v17 + 8) )
      {
        break;
      }
      v17 = *(_QWORD *)(v17 + 8);
    }
    v16 = 1;
  }
LABEL_41:
  RtlAvlInsertNodeEx((unsigned __int64 *)(a2 + 1368), v17, v16, (_QWORD *)BugCheckParameter2);
  if ( v15 != 17 )
  {
    MiUnlockVadTree(2, v15);
  }
  if ( (a3 & 1) == 0 )
  {
    MiPostInsertVad(BugCheckParameter2, a2, v6);
  }
}
