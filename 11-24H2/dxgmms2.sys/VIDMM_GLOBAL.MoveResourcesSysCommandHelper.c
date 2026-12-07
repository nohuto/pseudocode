/*
 * XREFs of ?MoveResourcesSysCommandHelper@VIDMM_GLOBAL@@QEAAJIW4VIDMM_MOVE_RESOURCES_OPERATION@@I_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@11W4VIDMM_DEFRAGMENT_DIRECTION@@@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?GetActiveVprEnd@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?GetActiveVprStart@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?MoveResources@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_MOVE_RESOURCES_OPERATION@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_MOVE_RESOURCES_DEFRAG_STAGE@@33W4VIDMM_DEFRAGMENT_DIRECTION@@PEA_NPEAPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?TrimMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXPEA_K@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall VIDMM_GLOBAL::MoveResourcesSysCommandHelper(
        VIDMM_GLOBAL *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9)
{
  __int64 v9; // rax
  __int64 v12; // rbp
  __int64 v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rdi
  VIDMM_SEGMENT *v20; // rcx
  unsigned __int64 ActiveVprEnd; // rbx
  __int64 v22; // rcx
  void (__fastcall *v23)(__int64, unsigned __int64, _QWORD); // rax
  unsigned __int64 v24; // rdx
  VIDMM_SEGMENT *v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-58h]
  unsigned __int64 v28; // [rsp+80h] [rbp+8h] BYREF
  char v29; // [rsp+88h] [rbp+10h] BYREF

  v9 = *((_QWORD *)a1 + 5029);
  a5 = 0LL;
  v29 = 0;
  v12 = *(_QWORD *)(v9 + 8LL * a2);
  if ( (unsigned int)(a3 - 3) <= 1 )
  {
    VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(a1);
    v17 = 0LL;
    if ( !*(_DWORD *)(v12 + 64) )
    {
      return 0;
    }
    while ( 1 )
    {
      v18 = *(_QWORD *)(v12 + 1648);
      v19 = *(_QWORD *)(v18 + 8 * v17);
      if ( a3 != 3 )
      {
        break;
      }
      VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(*(ADAPTER_RENDER *****)(v18 + 8 * v17));
      if ( (*(_BYTE *)(v19 + 106) & 1) != 0 )
      {
        VIDMM_SEGMENT::GetActiveVprStart((VIDMM_SEGMENT *)v19);
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v20);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 128LL))(v22, 0LL);
        v23 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v19 + 128LL);
        goto LABEL_8;
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 128LL))(v19, 0LL, *(_QWORD *)(v19 + 72));
LABEL_14:
      v17 = (unsigned int)(v17 + 1);
      if ( (unsigned int)v17 >= *(_DWORD *)(v12 + 64) )
      {
        return 0;
      }
    }
    if ( (*(_BYTE *)(v19 + 106) & 1) != 0 )
    {
      VIDMM_SEGMENT::GetActiveVprStart(*(VIDMM_SEGMENT **)(v18 + 8 * v17));
      ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(v25);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 136LL))(v19, 0LL);
      v23 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v19 + 136LL);
LABEL_8:
      v24 = ActiveVprEnd;
    }
    else
    {
      v24 = 0LL;
      v23 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v19 + 136LL);
    }
    v23(v19, v24, *(_QWORD *)(v19 + 72));
    goto LABEL_14;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 1648) + 8LL * a4);
  v28 = *(_QWORD *)(v13 + 72);
  VIDMM_SEGMENT::TrimMarkedForEvictionAllocations((ADAPTER_RENDER ****)v13, &v28);
  v15 = VIDMM_GLOBAL::MoveResources(a1, v14, a3, v13, v27, a6, a7, a8, a9, &v29, &a5);
  v16 = v15;
  if ( v15 < 0 )
  {
    WdLogSingleEntry1(3LL, v15);
    WdLogGlobalForLineNumber = 28365;
  }
  return v16;
}
