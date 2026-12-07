/*
 * XREFs of ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 * Callers:
 *     ?EnableIommuIsolation@VIDMM_PHYSICAL_ADAPTER@@QEAAJXZ
 * Callees:
 *     ?MapAllocationToIoMmu@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

__int64 __fastcall VIDMM_SEGMENT::MapToIommu(VIDMM_SEGMENT *this)
{
  int v1; // eax
  __int64 v3; // rdi
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  char *v8; // r14
  char *i; // rbx
  int v10; // eax
  unsigned int v11; // edi
  VIDMM_SEGMENT *j; // rbx
  int v14; // eax
  __int64 v15; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-18h]

  v1 = *((_DWORD *)this + 26);
  if ( (v1 & 0x40) == 0 )
  {
    if ( (v1 & 0x1001) != 0 )
    {
      v8 = (char *)this + 8;
      for ( i = (char *)*((_QWORD *)this + 1); i != v8; i = *(char **)i )
      {
        v10 = VIDMM_SEGMENT::MapAllocationToIoMmu((VIDMM_GLOBAL ***)this, (struct VIDMM_GLOBAL_ALLOC *)(i - 264));
        v11 = v10;
        if ( v10 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)(i - 264), v10);
          WdLogGlobalForLineNumber = 6617;
          return v11;
        }
      }
      for ( j = (VIDMM_SEGMENT *)*((_QWORD *)this + 27);
            j != (VIDMM_SEGMENT *)((char *)this + 216);
            j = *(VIDMM_SEGMENT **)j )
      {
        v14 = VIDMM_SEGMENT::MapAllocationToIoMmu((VIDMM_GLOBAL ***)this, (VIDMM_SEGMENT *)((char *)j - 264));
        v11 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry2(3LL, (__int64)j - 264, v14);
          WdLogGlobalForLineNumber = 6632;
          return v11;
        }
      }
      v15 = *((_QWORD *)this + 38);
      LogicalAddress = VidMmiGetLogicalAddress(*((void **)this + 66), 0LL);
      v17 = SysMmMapIommuRange(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL), LogicalAddress, v15, 0LL);
      v7 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v17);
        WdLogGlobalForLineNumber = 6648;
        return v7;
      }
    }
    return 0LL;
  }
  v3 = *((_QWORD *)this + 11);
  v4 = *((_QWORD *)this + 7);
  v5 = VidMmiGetLogicalAddress(*((void **)this + 65), 0LL);
  LOBYTE(v18) = 0;
  v6 = SysMmMapIommuContiguousRange(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 24LL) + 224LL), v5, v4, v3, v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(3LL, v6);
  WdLogGlobalForLineNumber = 6595;
  return v7;
}
