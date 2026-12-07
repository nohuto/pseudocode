/*
 * XREFs of ?ShrinkOnTailRangeFree@VIDMM_RECYCLE_BLOCK@@QEAA?AW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP@@QEAAJ_KIPEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX2PEAEE@Z
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 * Callees:
 *     ?DestroyMultirange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?DestroyRange@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?RemoveMultirangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?RemoveRangeFromTree@VIDMM_RECYCLE_HEAP@@QEAAXW4VIDMM_RECYCLE_HEAP_TREE@@PEAVVIDMM_RECYCLE_RANGE@@@Z
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_BLOCK::ShrinkOnTailRangeFree(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // r14
  unsigned int v3; // r9d
  __int64 v4; // rsi
  __int64 v5; // rdi
  PLOOKASIDE_LIST_EX *v7; // r12
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // r13
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  char v13; // r14
  __int64 v15; // r8
  __int64 v16; // r11
  char v17; // r10
  __int64 v18; // r15
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  char v23; // r15
  int v24; // edx
  _QWORD *v25; // rcx
  __int64 v26; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v28; // eax
  int v29; // edx
  __int64 v30; // r14
  _QWORD *v31; // rcx
  char v32; // di
  __int64 v33; // r8
  __int64 v34; // rbp
  __int64 v35; // [rsp+70h] [rbp+8h] BYREF
  __int64 v36; // [rsp+78h] [rbp+10h] BYREF

  v2 = a1[4];
  v3 = 1;
  v4 = (__int64)a2;
  v5 = a2[17];
  v7 = *(PLOOKASIDE_LIST_EX **)(v2 + 8);
  if ( *a1 != 1LL )
  {
    if ( *(_DWORD *)v2 != 2 && *(_DWORD *)v2 != 1 )
    {
      return 0LL;
    }
    if ( (unsigned __int64)qword_1400822E8 <= 0x53333333 )
    {
      v8 = dword_1400824F8;
    }
    else
    {
      v8 = dword_1400824E8;
    }
    v9 = a1[6];
    v10 = a1[5];
    v11 = (unsigned int)(v8 << 20);
    v12 = a1[6] - v10;
    if ( v5 && v12 > v11 && *(_QWORD *)(v5 + 40) == v9 )
    {
      v13 = 1;
    }
    else
    {
      v13 = 0;
      if ( !v5 && a2[5] == v9 && v12 > v11 )
      {
        v22 = a2[4];
        v35 = 0LL;
        goto LABEL_26;
      }
    }
    if ( !v13 )
    {
      return 0LL;
    }
    v16 = *(_QWORD *)(v5 + 64);
    v17 = 0;
    v18 = *(_QWORD *)(v5 + 72);
    v19 = v16;
    v35 = 0LL;
    while ( !v17 )
    {
      if ( *(_DWORD *)(v19 + 64) )
      {
        return 0LL;
      }
      if ( v19 == v18 )
      {
        v17 = 1;
      }
      else
      {
        v20 = *(_QWORD *)(v19 + 120);
        v21 = *(_QWORD *)(v19 + 72);
        v19 = 0LL;
        if ( v20 != v21 + 72 )
        {
          v19 = v20 - 120;
        }
      }
    }
    v22 = *(_QWORD *)(v16 + 32);
    v3 = 1;
LABEL_26:
    v35 = v22;
    v36 = v9 - v22;
    if ( v22 == v10 )
    {
      v23 = 1;
    }
    else
    {
      v23 = 0;
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v28 = (*((__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64))VirtualMemoryInterface + 2))(
              -1LL,
              &v35,
              &v36,
              0x8000LL);
      if ( v28 < 0 )
      {
        WdLogSingleEntry4(3LL, v35, (__int64)a1, v28, **(_QWORD **)(*(_QWORD *)(a1[4] + 8LL) + 8LL));
        WdLogGlobalForLineNumber = 7472;
        return 0LL;
      }
      v3 = 1;
      a1[6] = v35;
    }
    if ( v13 )
    {
      v29 = *(_DWORD *)(v5 + 88);
      v4 = *(_QWORD *)(v5 + 64);
      v30 = *(_QWORD *)(v5 + 72);
      if ( v29 == 2 || !g_IsInternalRelease )
      {
        VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(a1[4], v29, v5);
        VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(v7, (_LOOKASIDE_LIST_EX *)v5);
        v31 = *(_QWORD **)(v4 + 128);
        v32 = 0;
        *v31 = a1 + 9;
        a1[10] = v31;
        while ( 1 )
        {
          v33 = *(_QWORD *)(v4 + 120);
          v34 = 0LL;
          if ( v33 != *(_QWORD *)(v4 + 72) + 72LL )
          {
            v34 = v33 - 120;
          }
          if ( v4 == v30 )
          {
            v32 = 1;
          }
          VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v7, (struct VIDMM_RECYCLE_RANGE *)v4, v33);
          if ( v32 )
          {
            break;
          }
          v4 = v34;
        }
        return (unsigned int)(v23 != 0) + 1;
      }
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
    }
    else
    {
      v24 = *(_DWORD *)(v4 + 88);
      if ( v24 == 2 )
      {
LABEL_30:
        VIDMM_RECYCLE_HEAP::RemoveRangeFromTree(a1[4], v24, v4);
        v25 = *(_QWORD **)(v4 + 128);
        *v25 = a1 + 9;
        a1[10] = v25;
        VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v7, (struct VIDMM_RECYCLE_RANGE *)v4, v26);
        return (unsigned int)(v23 != 0) + 1;
      }
    }
    if ( g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = v3;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
      JUMPOUT(0x1400DEBA6LL);
    }
    goto LABEL_30;
  }
  if ( v5 )
  {
    VIDMM_RECYCLE_HEAP::RemoveMultirangeFromTree(a1[4], 2, a2[17]);
    VIDMM_RECYCLE_HEAP_MGR::DestroyMultirange(v7, (_LOOKASIDE_LIST_EX *)v5);
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)a2, 2LL);
    WdLogGlobalForLineNumber = 8455;
    RtlAvlRemoveNode(v2 + 64, v4);
    *(_DWORD *)(v4 + 88) = 3;
  }
  VIDMM_RECYCLE_HEAP_MGR::DestroyRange(v7, (struct VIDMM_RECYCLE_RANGE *)v4, v15);
  return 2LL;
}
