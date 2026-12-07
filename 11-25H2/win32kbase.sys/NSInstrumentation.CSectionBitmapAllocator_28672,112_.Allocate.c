/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ??$AllocateIsolatedType@V?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@@@YAPEAXXZ
 *     ?Allocate@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     memset
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<28672,112>::Allocate(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  ULONG v3; // r8d
  RTL_BITMAP *v4; // rbp
  ULONG ClearBits; // esi
  unsigned int v6; // eax
  unsigned int v7; // r14d
  _QWORD *v8; // r12
  __int64 v9; // r15
  __int64 v10; // rdi
  void *v12; // r13

  v1 = *(unsigned __int64 **)a1;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  v3 = *(_DWORD *)(a1 + 32);
  v4 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  if ( v3 >= 0xFC )
  {
    v3 = 0;
  }
  ClearBits = RtlFindClearBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24)), 1u, v3);
  if ( ClearBits == -1 )
  {
    goto LABEL_12;
  }
  v6 = *(_DWORD *)(a1 + 36);
  v7 = ClearBits / 0x24;
  if ( v6 < 7 && v7 >= v6 )
  {
    v8 = (_QWORD *)(a1 + 8);
    v9 = v7 << 12;
    v12 = (void *)(v9 + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
    if ( (int)MmCommitSessionMappedView((__int64)v12, 4096LL) >= 0 )
    {
      memset(v12, 0, 0x1000uLL);
      ++*(_DWORD *)(a1 + 36);
      goto LABEL_6;
    }
LABEL_12:
    ExReleasePushLockExclusiveEx(v1, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v8 = (_QWORD *)(a1 + 8);
  LODWORD(v9) = v7 << 12;
LABEL_6:
  RtlTestBit(v4, ClearBits);
  RtlSetBit(v4, ClearBits);
  if ( ++*(_DWORD *)(a1 + 32) >= 0xFCu )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  v10 = (unsigned int)v9 + (*v8 ^ *(_QWORD *)(a1 + 16));
  ExReleasePushLockExclusiveEx(v1, 0);
  KeLeaveCriticalRegion();
  return v10 + 112 * (ClearBits % 0x24);
}
