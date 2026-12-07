/*
 * XREFs of CcUnmapVacb
 * Callers:
 *     CcGetVacbMiss
 *     CcUnmapInactiveViewsInternal
 *     CcUnmapVacbArray
 * Callees:
 *     CcReferenceSharedCacheMapFileObject
 *     CcUpdateSharedCacheMapFlag
 *     MmUnmapViewInSystemCache
 *     ObFastDereferenceObjectDeferDelete
 *     PfCheckDeprioritizeFile
 *     PfCheckDeprioritizeImage
 */

void __fastcall CcUnmapVacb(__int64 a1, __int64 a2, char a3)
{
  char v6; // si
  int v7; // eax
  char v8; // r8
  int *v9; // r15
  unsigned int v10; // ecx
  _KPROCESS *Process; // r14
  int *v12; // r12
  ULONG_PTR v13; // rax
  __int64 v14; // r13
  _BOOL8 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // r9

  v6 = 0;
  if ( (a3 & 1) != 0 && (*(_DWORD *)(a2 + 152) & 0x40) != 0 )
  {
    v6 = 1;
    goto LABEL_4;
  }
  v7 = *(_DWORD *)(a2 + 152);
  if ( (v7 & 0x200000) != 0 && (v7 & 0x200) == 0 )
  {
    v9 = (int *)(a2 + 520);
    v10 = *(_DWORD *)(a2 + 520);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( HIDWORD(Process[1].CpuPartitionList.Blink) == v10 )
    {
      if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0 )
      {
        v12 = (int *)(a2 + 520);
LABEL_13:
        v13 = CcReferenceSharedCacheMapFileObject(a2);
        v14 = *(_QWORD *)(v13 + 24);
        ObFastDereferenceObjectDeferDelete((signed __int64 *)(a2 + 96), v13, 1666409283LL);
        v15 = (*(_QWORD *)(a2 + 8) & 0xFFFLL) != 0;
        v16 = *(__int64 *)(a2 + 8) >> 12;
        v17 = ((*(__int64 *)(a1 + 16) >> 12) & 0xFFFFFFFFFFFFFFC0uLL) + 64;
        if ( v15 + v16 < v17 )
        {
          v17 = v15 + v16;
        }
        if ( v17 <= 1 )
        {
          LODWORD(v17) = 1;
          v9 = v12;
        }
        if ( (unsigned int)PfCheckDeprioritizeFile((__int64)Process, *v9, v14, v17) )
        {
          v6 = 1;
          goto LABEL_4;
        }
      }
    }
    else
    {
      v12 = (int *)(a2 + 520);
      if ( (unsigned int)PfCheckDeprioritizeImage(v10) )
      {
        goto LABEL_13;
      }
    }
    CcUpdateSharedCacheMapFlag(a2, 0x200000, 0);
  }
LABEL_4:
  v8 = v6 | 2;
  if ( (a3 & 2) == 0 )
  {
    v8 = v6;
  }
  MmUnmapViewInSystemCache(*(_QWORD *)a1, *(_QWORD *)(a2 + 176), v8);
  if ( (a3 & 2) == 0 )
  {
    *(_QWORD *)a1 = 0LL;
  }
}
