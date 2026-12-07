/*
 * XREFs of EtwTracePool
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExInsertPoolTag
 *     ExpFreeHeapSpecialPool
 *     ExpInsertPoolTracker
 *     ExPoolCleanupExpansionTable
 *     ExRemovePoolTag
 * Callees:
 *     __security_check_cookie
 *     EtwpCheckPoolTagFilters
 *     EtwpLogKernelEvent
 *     MmIsNonPagedPoolNx
 *     PsGetSessionIdEx
 */

char __fastcall EtwTracePool(__int16 a1, __int16 a2, int a3, unsigned __int64 a4, unsigned __int64 a5)
{
  int v5; // ebx
  __int16 v7; // r14
  __int64 v8; // rax
  int v9; // r12d
  unsigned int v10; // edi
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rbx
  int SessionId; // eax
  int v17; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+34h] [rbp-4Ch]
  _DWORD v19[2]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-40h]
  unsigned __int64 v21; // [rsp+48h] [rbp-38h]
  _QWORD v22[4]; // [rsp+50h] [rbp-30h] BYREF

  v5 = a2 & 0x26D;
  v18 = a3;
  v17 = 0;
  v7 = a1;
  if ( a5 > 0xFE0 )
  {
    v5 |= 0x10000000u;
  }
  else
  {
    LOBYTE(v8) = BYTE4(PerfGlobalGroupMask[0]);
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 0x40) == 0 )
    {
      return v8;
    }
  }
  if ( a1 == 3618 && (v5 & 1) == 0 && MmIsNonPagedPoolNx(a4) )
  {
    v5 |= 0x200u;
  }
  v9 = 1;
  if ( (v5 & 0x20) != 0 )
  {
    SessionId = PsGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    a3 = v18;
    v9 = 2;
    v17 = SessionId;
    ++v7;
    v22[3] = 4LL;
    v22[2] = &v17;
  }
  v19[0] = v5;
  v22[0] = v19;
  LOBYTE(v8) = EtwpHostSiloState;
  v19[1] = a3;
  v20 = a5;
  v21 = a4;
  v22[1] = 24LL;
  v10 = *(_DWORD *)(EtwpHostSiloState + 4520);
  while ( _BitScanForward((unsigned int *)&v12, v10) )
  {
    v13 = EtwpHostSiloState;
    v10 &= v10 - 1;
    v8 = 32LL * (unsigned int)v12;
    v14 = v8 + EtwpHostSiloState + 4556;
    if ( v14
      && (LODWORD(v8) = *(_DWORD *)(v14 + 4), (v8 & 0x40) != 0)
      && (LOBYTE(v8) = EtwpCheckPoolTagFilters(v12, a3), (_BYTE)v8)
      || v14 && (LODWORD(v8) = *(_DWORD *)(v14 + 4), (v8 & 1) != 0) && a5 > 0xFE0 )
    {
      LOBYTE(v8) = EtwpLogKernelEvent(
                     (unsigned int)v22,
                     v13,
                     *(unsigned __int8 *)(v13 + 2 * v12 + 4504),
                     v9,
                     v7,
                     22027010);
    }
    a3 = v18;
  }
  return v8;
}
