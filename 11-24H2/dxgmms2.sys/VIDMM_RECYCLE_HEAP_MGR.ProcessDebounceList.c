/*
 * XREFs of ?ProcessDebounceList@VIDMM_RECYCLE_HEAP_MGR@@QEAAX_N0@Z
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_HEAP_MGR@@UEAAJ_KIW4VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAUVIDMM_HEAP_ALLOC@@PEAPEAX3PEAEEE@Z
 *     ?CurationThread@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 *     ?FlushTransitions@VIDMM_RECYCLE_HEAP_MGR@@UEAAJXZ
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 * Callees:
 *     ?AddToUnlockDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?DebouncedDecommit@VIDMM_RECYCLE_RANGE@@QEAAXAEAW4VIDMM_RECYCLE_BLOCK_SHRINK_RESULT@@@Z
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 *     ?IsOverLimits@VIDMM_RECYCLE_HEAP_MGR@@SA_NXZ
 *     ?MergeSubrangesWherePossible@VIDMM_RECYCLE_MULTIRANGE@@QEAAEE@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?UpdateOutstandingDecommit@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 *     ?UpdateOutstandingUnlock@VIDMM_RECYCLE_HEAP_MGR@@SAX_JPEAVVIDMM_RECYCLE_BLOCK@@@Z
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceList(VIDMM_RECYCLE_HEAP_MGR *this, char a2, char a3)
{
  char *v4; // r15
  char *v5; // rsi
  char *v8; // rdi
  struct VIDMM_RECYCLE_BLOCK *v9; // rdx
  bool v10; // al
  __int64 v11; // rbx
  __int64 v12; // rax
  char **v13; // rcx
  int v14; // eax
  int v15; // eax
  char **v16; // rax
  _QWORD *v17; // rbx
  VIDMM_RECYCLE_HEAP_MGR *v18; // rbx
  bool IsOverLimits; // al
  VIDMM_RECYCLE_HEAP_MGR *v20; // rcx
  struct VIDMM_RECYCLE_RANGE *v21; // rdi
  VIDMM_RECYCLE_MULTIRANGE *v22; // rcx
  VIDMM_RECYCLE_MULTIRANGE *v23; // rcx
  __int64 v24; // rcx
  struct VIDMM_RECYCLE_RANGE *v25; // rdx
  _QWORD *v26; // rax
  _QWORD *v27; // r8
  _QWORD *v28; // [rsp+20h] [rbp-10h] BYREF
  char *v29; // [rsp+28h] [rbp-8h]
  bool v30; // [rsp+70h] [rbp+40h] BYREF
  int v31; // [rsp+88h] [rbp+58h] BYREF

  v29 = (char *)&v28;
  v4 = (char *)this + 1544;
  v5 = (char *)*((_QWORD *)this + 193);
  v28 = &v28;
  while ( 1 )
  {
    v8 = v5;
    if ( v5 == v4 )
    {
      break;
    }
    v9 = VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock;
    v10 = VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit >= (__int64)((unsigned __int64)(unsigned int)dword_140082500 << 20)
       || (__int64)VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock >= (__int64)((unsigned __int64)(unsigned int)dword_140082504 << 20);
    v11 = (__int64)(v5 - 104);
    if ( a3 )
    {
      if ( !v10 )
      {
        break;
      }
    }
    else if ( a2 && *(_QWORD *)(v11 + 96) > *((_QWORD *)this + 197) )
    {
      break;
    }
    v12 = *(_QWORD *)v5;
    v5 = (char *)v12;
    if ( *(char **)(v12 + 8) != v8 || (v13 = (char **)*((_QWORD *)v8 + 1), *v13 != v8) )
    {
LABEL_16:
      __fastfail(3u);
    }
    *v13 = (char *)v12;
    *(_QWORD *)(v12 + 8) = v13;
    *(_QWORD *)(v11 + 112) = 0LL;
    *(_QWORD *)v8 = 0LL;
    *(_QWORD *)(v11 + 96) = 0LL;
    v14 = *(_DWORD *)(v11 + 64);
    if ( v14 == 5 )
    {
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingDecommit(*(_QWORD *)(v11 + 32) - *(_QWORD *)(v11 + 40), v9);
    }
    else if ( (unsigned int)(v14 - 3) <= 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::UpdateOutstandingUnlock(*(_QWORD *)(v11 + 32) - *(_QWORD *)(v11 + 40), v9);
    }
    v30 = 0;
    v15 = VIDMM_RECYCLE_RANGE::DebouncedUnlock((VIDMM_RECYCLE_RANGE *)v11, &v30);
    if ( v15 < 0 )
    {
      WdLogSingleEntry3(3LL, v11, v15, **((_QWORD **)this + 1));
      v16 = (char **)v29;
      WdLogGlobalForLineNumber = 10922;
      if ( *(_QWORD ***)v29 != &v28 )
      {
        goto LABEL_16;
      }
      *((_QWORD *)v8 + 1) = v29;
      *(_QWORD *)v8 = &v28;
      *v16 = v8;
      v29 = v8;
    }
    if ( !v30 )
    {
      v23 = *(VIDMM_RECYCLE_MULTIRANGE **)(v11 + 136);
      if ( v23 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v23);
      }
    }
  }
  v17 = v28;
  while ( v17 != &v28 )
  {
    v24 = *v17;
    v25 = (struct VIDMM_RECYCLE_RANGE *)(v17 - 13);
    v26 = v17;
    v17 = (_QWORD *)v24;
    if ( *(_QWORD **)(v24 + 8) != v26 )
    {
      goto LABEL_16;
    }
    v27 = (_QWORD *)v26[1];
    if ( (_QWORD *)*v27 != v26 )
    {
      goto LABEL_16;
    }
    *v27 = v24;
    *(_QWORD *)(v24 + 8) = v27;
    *((_QWORD *)v25 + 14) = 0LL;
    *v26 = 0LL;
    VIDMM_RECYCLE_HEAP_MGR::AddToUnlockDebounce(this, v25);
  }
  v18 = (VIDMM_RECYCLE_HEAP_MGR *)*((_QWORD *)this + 195);
  while ( v18 != (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1560) )
  {
    IsOverLimits = VIDMM_RECYCLE_HEAP_MGR::IsOverLimits();
    v21 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)v18 - 104);
    if ( a3 )
    {
      if ( !IsOverLimits )
      {
        return;
      }
    }
    else if ( a2 && *((_QWORD *)v21 + 12) > *((_QWORD *)this + 197) )
    {
      return;
    }
    v18 = *(VIDMM_RECYCLE_HEAP_MGR **)v18;
    VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v20, v21);
    v31 = 0;
    VIDMM_RECYCLE_RANGE::DebouncedDecommit(v21, (enum VIDMM_RECYCLE_BLOCK_SHRINK_RESULT *)&v31);
    if ( !v31 )
    {
      v22 = (VIDMM_RECYCLE_MULTIRANGE *)*((_QWORD *)v21 + 17);
      if ( v22 )
      {
        VIDMM_RECYCLE_MULTIRANGE::MergeSubrangesWherePossible(v22);
      }
    }
  }
}
