/*
 * XREFs of RtlQueryProcessBackTraceInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     memmove
 *     ZwAllocateVirtualMemory
 */

__int64 __fastcall RtlQueryProcessBackTraceInformation(PRTL_DEBUG_INFORMATION a1)
{
  PRTL_SRWLOCK v2; // rdi
  SIZE_T v3; // rsi
  SIZE_T CommitSize; // rcx
  SIZE_T *p_OffsetFree; // rcx
  SIZE_T OffsetFree; // r15
  _RTL_PROCESS_BACKTRACES *v7; // r15
  ULONG Ptr_high; // eax
  int v9; // r12d
  SIZE_T v10; // rsi
  SIZE_T v11; // rdx
  bool v12; // zf
  char *v13; // r14
  int v14; // esi
  _QWORD *Value; // r13
  _WORD *v17; // rdx
  __int64 v18; // rdx
  PVOID v20; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-50h]
  PRTL_SRWLOCK v22; // [rsp+50h] [rbp-48h]
  ULONG_PTR RegionSize; // [rsp+A8h] [rbp+10h] BYREF
  ULONG_PTR v24; // [rsp+B0h] [rbp+18h] BYREF
  PVOID BaseAddress; // [rsp+B8h] [rbp+20h] BYREF

  v2 = RtlpStackTraceDatabase;
  v22 = RtlpStackTraceDatabase;
  if ( !RtlpStackTraceDatabase )
  {
    return 0LL;
  }
  v3 = a1->OffsetFree + 24;
  CommitSize = a1->CommitSize;
  if ( v3 > CommitSize )
  {
    if ( v3 > a1->ViewSize )
    {
      return 3221225495LL;
    }
    v20 = (char *)a1 + CommitSize;
    v24 = v3 - CommitSize;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v20, 0LL, &v24, 0x1000u, 4u) < 0 )
    {
      return 3221225495LL;
    }
    a1->CommitSize += v24;
  }
  p_OffsetFree = &a1->OffsetFree;
  OffsetFree = a1->OffsetFree;
  a1->OffsetFree = v3;
  v7 = (_RTL_PROCESS_BACKTRACES *)((char *)a1 + OffsetFree);
  if ( !v7 )
  {
    return 3221225495LL;
  }
  *((_BYTE *)&v2[16].0 + 1) = 1;
  v7->CommittedMemory = v2[19].Value - v2[17].Value;
  v7->ReservedMemory = v2[23].Value - v2[17].Value;
  v7->NumberOfBackTraceLookups = v2[22].Value;
  Ptr_high = HIDWORD(v2[22].Ptr);
  v7->NumberOfBackTraces = Ptr_high;
  v9 = 0;
  BaseAddress = 0LL;
  RegionSize = 0LL;
  v10 = a1->OffsetFree + ((272 * Ptr_high + 7) & 0xFFFFFFF8);
  v11 = a1->CommitSize;
  if ( v10 > v11 )
  {
    if ( v10 > a1->ViewSize )
    {
      goto LABEL_13;
    }
    BaseAddress = (char *)a1 + v11;
    RegionSize = v10 - v11;
    if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
    {
      p_OffsetFree = &a1->OffsetFree;
LABEL_13:
      v9 = -1073741801;
      v18 = *p_OffsetFree - 24;
      if ( v7 == (_RTL_PROCESS_BACKTRACES *)((char *)a1 + v18) )
      {
        *p_OffsetFree = v18;
      }
      goto LABEL_15;
    }
    a1->CommitSize += RegionSize;
    p_OffsetFree = &a1->OffsetFree;
  }
  v12 = (PRTL_DEBUG_INFORMATION)((char *)a1 + *p_OffsetFree) == 0LL;
  v13 = (char *)a1 + *p_OffsetFree;
  *p_OffsetFree = v10;
  if ( v12 )
  {
    goto LABEL_13;
  }
  v14 = HIDWORD(v2[22].Ptr);
  Value = (_QWORD *)v2[23].Value;
  v21 = Value;
  while ( v14-- )
  {
    v21 = --Value;
    v17 = (_WORD *)*Value;
    *(_QWORD *)v13 = 0LL;
    *((_DWORD *)v13 + 2) = v17[4] & 0x7FF;
    *((_WORD *)v13 + 6) = v17[6];
    *((_WORD *)v13 + 7) = v17[7];
    memmove(v13 + 16, v17 + 8, 8LL * (unsigned __int16)v17[7]);
    v13 += 272;
  }
LABEL_15:
  *((_BYTE *)&v2[16].0 + 1) = 0;
  if ( v9 >= 0 )
  {
    a1->BackTraces = v7;
  }
  return (unsigned int)v9;
}
