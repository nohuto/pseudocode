/*
 * XREFs of ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 * Callers:
 *     ?DebouncedUnlock@VIDMM_RECYCLE_RANGE@@QEAAJAEA_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?InsertBetween@VIDMM_MDL_RANGE@@QEAAXPEAV1@0@Z
 *     ?Lock@VIDMM_MDL_RANGE@@QEAAJPEAXW4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?LockUnlock@VIDMM_MDL_RANGE@@QEAAJPEAX_K1@Z
 *     ?RemoveFromLockedRanges@VIDMM_MDL_RANGE@@QEAAXXZ
 *     ?VidMmUnmapView@@YAXPEAU_EPROCESS@@PEAX@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::UnlockRange(
        VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **this,
        _MDL *a2,
        _MDL *a3)
{
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v3; // rax
  char *v5; // rdi
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v6; // rdx
  int v7; // r9d
  bool v8; // zf
  char *v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r15
  char v12; // bl
  VIDMM_MDL_RANGE *v13; // r8
  void *v14; // r8
  __int64 v15; // rbx
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v17; // rdx
  PVOID v18; // r13
  unsigned __int64 v19; // r12
  int v20; // ecx
  char *v21; // rbx
  int v22; // r13d
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v25; // r13
  int v26; // eax
  int v27; // eax
  struct _EPROCESS *v28; // r15
  VIDMM_MDL_RANGE *v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  void *v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  char v37; // si
  __int64 v38; // rbx
  VIDMM_MDL_RANGE *v39; // r8
  __int64 v40; // rcx
  void *v41; // r8
  VIDMM_MDL_RANGE *v42; // rax
  PMDL *v43; // r14
  __int64 v44; // r9
  VIDMM_MDL_RANGE *v45; // rax
  enum _LOCK_OPERATION v46; // r8d
  VIDMM_MDL_RANGE *v47; // rsi
  __int64 v48; // rcx
  enum _LOCK_OPERATION v49; // r8d
  __int64 v50; // rcx
  __int64 v51; // rcx
  char v52; // bl
  VIDMM_MDL_RANGE *v53; // r8
  void *v54; // r8
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v55; // r8
  int v56; // edx
  __int64 v57; // rax
  int v58; // ecx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // r8
  NTSTATUS v73; // eax
  __int64 v74; // r13
  __int64 v75; // rcx
  __int64 v76; // r8
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // [rsp+28h] [rbp-B0h]
  __int64 v82; // [rsp+30h] [rbp-A8h]
  int v83; // [rsp+48h] [rbp-90h]
  PVOID Section; // [rsp+60h] [rbp-78h]
  int Sectiona; // [rsp+60h] [rbp-78h]
  int Sectionb; // [rsp+60h] [rbp-78h]
  PVOID MappedBase; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v88; // [rsp+70h] [rbp-68h] BYREF
  struct VIDMM_MDL_RANGE *v89; // [rsp+78h] [rbp-60h]
  unsigned __int64 v90; // [rsp+80h] [rbp-58h] BYREF
  ULONG_PTR ViewSize; // [rsp+88h] [rbp-50h] BYREF
  VIDMM_MDL_RANGE *v92; // [rsp+90h] [rbp-48h]
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v93; // [rsp+E0h] [rbp+8h]
  unsigned __int64 v94; // [rsp+F0h] [rbp+18h]
  char v95; // [rsp+F8h] [rbp+20h]

  v94 = (unsigned __int64)a3;
  v93 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)this;
  v3 = this[1];
  v5 = 0LL;
  v6 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(this + 1);
  v7 = -1;
  if ( v3 == (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(this + 1) )
  {
    goto LABEL_2;
  }
  while ( 2 )
  {
    while ( 1 )
    {
      v8 = v7 == 0;
      if ( v7 >= 0 )
      {
        break;
      }
      v5 = (char *)v3 - 24;
      if ( *((_QWORD *)v3 - 1) > (unsigned __int64)a2 )
      {
        v7 = *((_QWORD *)v3 - 2) >= (unsigned __int64)a3;
      }
      else
      {
        v7 = -1;
      }
      v3 = *(VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v3;
      if ( v3 == v6 )
      {
        v8 = v7 == 0;
        break;
      }
    }
    if ( !v8 )
    {
LABEL_2:
      g_DxgMmsBugcheckExportIndex = 1;
      v3 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)WdLogSingleEntry5(0LL, 270LL, 52LL, 9LL, 0LL, 0LL);
      WdLogGlobalForLineNumber = 195;
      continue;
    }
    break;
  }
  v9 = v5;
  v10 = *((_QWORD *)v5 + 1);
  if ( *((_QWORD *)v5 + 2) < (unsigned __int64)a3 )
  {
    do
    {
      v33 = *((_QWORD *)v9 + 3);
      if ( v33 == *((_QWORD *)v9 + 5) + 8LL )
      {
        v9 = 0LL;
      }
      else
      {
        v9 = (char *)(v33 - 24);
      }
    }
    while ( *((_QWORD *)v9 + 2) < (unsigned __int64)a3 );
    this = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v93;
  }
  v11 = *((_QWORD *)v9 + 2);
  if ( v10 < (unsigned __int64)a2 || v11 > (unsigned __int64)a3 )
  {
    v17 = *this;
    v18 = 0LL;
    v95 = 0;
    v19 = v11 - v10;
    v20 = **((_DWORD **)*this + 4);
    if ( (unsigned int)(v20 - 3) > 3 || (unsigned int)(v20 - 5) <= 1 )
    {
      v21 = (char *)*((_QWORD *)v5 + 1);
      goto LABEL_30;
    }
    v22 = 4;
    v90 = v11 - v10;
    v88 = v10;
    MappedBase = 0LL;
    if ( v20 != 4 )
    {
      v22 = 1028;
    }
    v95 = 0;
    Section = (PVOID)*((_QWORD *)v17 + 7);
    if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
    {
      v25 = (void *)*((_QWORD *)v17 + 7);
      v26 = -1073741823;
    }
    else
    {
      CurrentProcess = PsGetCurrentProcess();
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      v83 = v22;
      v25 = Section;
      v26 = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, unsigned __int64, unsigned __int64 *, unsigned __int64 *, int, _DWORD, int))VirtualMemoryInterface
             + 3))(
              Section,
              CurrentProcess,
              &MappedBase,
              0LL,
              v11 - v10,
              &v88,
              &v90,
              2,
              0,
              v83);
      if ( v26 >= 0 )
      {
        v18 = MappedBase;
        a3 = (_MDL *)v94;
        v21 = (char *)MappedBase + v10 - v88;
        goto LABEL_30;
      }
    }
    _InterlockedIncrement(&dword_1400827C0);
    v70 = v26;
    WdLogSingleEntry2(6LL, 0LL, v26);
    WdLogGlobalForLineNumber = 987;
    DxgkLogInternalTriageEvent(
      v71,
      262145LL,
      v72,
      (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x",
      0LL,
      v70,
      0LL,
      0LL);
    ViewSize = 0LL;
    v73 = MmMapViewInSystemSpace(v25, &MappedBase, &ViewSize);
    v74 = v73;
    if ( v73 < 0 )
    {
      _InterlockedIncrement(&dword_1400827C0);
      WdLogSingleEntry1(6LL, v73);
      WdLogGlobalForLineNumber = 1012;
      DxgkLogInternalTriageEvent(
        v75,
        262145LL,
        v76,
        (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x",
        v74,
        0LL,
        0LL,
        0LL);
      MappedBase = 0LL;
      _InterlockedIncrement(&dword_1400827C0);
      WdLogSingleEntry4(6LL, v11 - v10, *((_QWORD *)v5 + 1), *(_QWORD *)v93, v74);
      v82 = *(_QWORD *)v93;
      v81 = *((_QWORD *)v5 + 1);
      WdLogGlobalForLineNumber = 6266;
      DxgkLogInternalTriageEvent(
        v77,
        262145LL,
        v78,
        (__int64)L"Unable to map %llu bytes from offset %llu in block 0x%I64p - Status:0x%I64p",
        v11 - v10,
        v81,
        v82,
        v74);
      return (unsigned int)v74;
    }
    v18 = MappedBase;
    a3 = (_MDL *)v94;
    v95 = 1;
    v21 = (char *)MappedBase + v10;
LABEL_30:
    if ( v10 < (unsigned __int64)a2 )
    {
      if ( v11 <= (unsigned __int64)a3 )
      {
        v35 = VIDMM_MDL_RANGE::LockUnlock((PMDL *)v5, v21, *((_MDL **)v5 + 1), a2);
        v15 = v35;
        Sectiona = v35;
        if ( v35 < 0 )
        {
          _InterlockedIncrement(&dword_14008278C);
          WdLogSingleEntry1(6LL, v35);
          v28 = 0LL;
          WdLogGlobalForLineNumber = 6288;
          DxgkLogInternalTriageEvent(
            v59,
            262145LL,
            v60,
            (__int64)L"Failed to LockUnlock MDL range in front path. Status = 0x%I64x",
            v15,
            0LL,
            0LL,
            0LL);
          goto LABEL_74;
        }
        if ( v5 != v9 )
        {
          v36 = *((_QWORD *)v5 + 3);
          v37 = 0;
          v28 = 0LL;
          v38 = v36 - 24;
          if ( v36 == *((_QWORD *)v5 + 5) + 8LL )
          {
            v38 = 0LL;
          }
          do
          {
            MmUnlockPages(*(PMDL *)v38);
            IoFreeMdl(*(PMDL *)v38);
            *(_QWORD *)v38 = 0LL;
            v39 = (VIDMM_MDL_RANGE *)v38;
            if ( (char *)v38 == v9 )
            {
              v37 = 1;
            }
            else
            {
              v40 = *(_QWORD *)(v38 + 24);
              if ( v40 == *(_QWORD *)(v38 + 40) + 8LL )
              {
                v38 = 0LL;
              }
              else
              {
                v38 = v40 - 24;
              }
            }
            VIDMM_MDL_RANGE::RemoveFromLockedRanges(v39);
            if ( v41 )
            {
              operator delete(v41);
            }
          }
          while ( !v37 );
          LODWORD(v15) = Sectiona;
          goto LABEL_74;
        }
LABEL_73:
        v28 = 0LL;
LABEL_74:
        v55 = v93;
        v56 = **(_DWORD **)(*(_QWORD *)v93 + 32LL);
        if ( (unsigned int)(v56 - 3) <= 3 && (unsigned int)(v56 - 5) > 1 )
        {
          if ( !v95 )
          {
            v57 = PsGetCurrentProcess();
            v55 = v93;
            v28 = (struct _EPROCESS *)v57;
          }
          v58 = dword_1400824F4;
          if ( (unsigned __int64)qword_1400822E8 > 0x53333333 )
          {
            v58 = dword_1400824E4;
          }
          if ( v19 > (unsigned int)(v58 << 20) )
          {
            VidMmUnmapViewAsync(v28, *(PVOID *)(*(_QWORD *)v55 + 56LL), v18);
          }
          else
          {
            VidMmUnmapView(v28, v18);
          }
        }
        return (unsigned int)v15;
      }
    }
    else if ( v11 > (unsigned __int64)a3 )
    {
      v27 = VIDMM_MDL_RANGE::LockUnlock((PMDL *)v9, &v21[(_QWORD)a3 - *((_QWORD *)v5 + 1)], a3, *((_MDL **)v9 + 2));
      v15 = v27;
      if ( v27 < 0 )
      {
        _InterlockedIncrement(&dword_14008278C);
        WdLogSingleEntry1(6LL, v27);
        v28 = 0LL;
        WdLogGlobalForLineNumber = 6344;
        DxgkLogInternalTriageEvent(
          v79,
          262145LL,
          v80,
          (__int64)L"Failed to LockUnlock MDL range in back path. Status = 0x%I64x",
          v15,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v28 = 0LL;
        while ( v5 != v9 )
        {
          MmUnlockPages(*(PMDL *)v5);
          IoFreeMdl(*(PMDL *)v5);
          v29 = (VIDMM_MDL_RANGE *)v5;
          v30 = *((_QWORD *)v5 + 3);
          v31 = *((_QWORD *)v5 + 5) + 8LL;
          *(_QWORD *)v5 = 0LL;
          if ( v30 == v31 )
          {
            v5 = 0LL;
          }
          else
          {
            v5 = (char *)(v30 - 24);
          }
          VIDMM_MDL_RANGE::RemoveFromLockedRanges(v29);
          if ( v32 )
          {
            operator delete(v32);
          }
        }
      }
      goto LABEL_74;
    }
    v42 = (VIDMM_MDL_RANGE *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v92 = v42;
    v43 = (PMDL *)v42;
    if ( !v42 )
    {
      _InterlockedIncrement(&dword_14008278C);
      WdLogSingleEntry0(6LL);
      v28 = 0LL;
      WdLogGlobalForLineNumber = 6389;
      DxgkLogInternalTriageEvent(
        v63,
        262145LL,
        v64,
        (__int64)L"Failed to allocate memory for first MDL range.",
        6389LL,
        0LL,
        0LL,
        0LL);
      LODWORD(v15) = -1073741801;
      goto LABEL_74;
    }
    v44 = *((_QWORD *)v5 + 1);
    v28 = 0LL;
    *(_QWORD *)v42 = 0LL;
    *((_QWORD *)v42 + 1) = v44;
    *((_QWORD *)v42 + 2) = a2;
    *((_QWORD *)v42 + 5) = v93;
    *((_QWORD *)v42 + 3) = 0LL;
    *((_QWORD *)v42 + 4) = 0LL;
    v45 = (VIDMM_MDL_RANGE *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
    v47 = v45;
    if ( !v45 )
    {
      _InterlockedIncrement(&dword_14008278C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 6400;
      DxgkLogInternalTriageEvent(
        v68,
        262145LL,
        v69,
        (__int64)L"Failed to allocate memory for second MDL range",
        6400LL,
        0LL,
        0LL,
        0LL);
      operator delete(v43);
      LODWORD(v15) = -1073741801;
      goto LABEL_74;
    }
    v48 = *((_QWORD *)v9 + 2);
    *(_QWORD *)v45 = 0LL;
    *((_QWORD *)v45 + 1) = v94;
    *((_QWORD *)v45 + 2) = v48;
    *((_QWORD *)v45 + 5) = v93;
    *((_QWORD *)v45 + 3) = 0LL;
    *((_QWORD *)v45 + 4) = 0LL;
    if ( (int)VIDMM_MDL_RANGE::Lock((VIDMM_MDL_RANGE *)v43, v21, v46, 0LL, 0LL) < 0 )
    {
      _InterlockedIncrement(&dword_14008278C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 6418;
      DxgkLogInternalTriageEvent(
        v65,
        262145LL,
        v66,
        (__int64)L"Failed to Lock first MDL range in split front / back path.",
        6418LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      Sectionb = VIDMM_MDL_RANGE::Lock(v47, &v21[v94 - *((_QWORD *)v5 + 1)], v49, 0LL, 0LL);
      if ( Sectionb >= 0 )
      {
        v50 = *((_QWORD *)v5 + 4);
        if ( v50 == *((_QWORD *)v5 + 5) + 8LL )
        {
          v89 = 0LL;
        }
        else
        {
          v89 = (struct VIDMM_MDL_RANGE *)(v50 - 24);
        }
        v51 = *((_QWORD *)v9 + 3);
        if ( v51 != *((_QWORD *)v9 + 5) + 8LL )
        {
          v28 = (struct _EPROCESS *)(v51 - 24);
        }
        v52 = 0;
        do
        {
          MmUnlockPages(*(PMDL *)v5);
          IoFreeMdl(*(PMDL *)v5);
          *(_QWORD *)v5 = 0LL;
          v53 = (VIDMM_MDL_RANGE *)v5;
          if ( v5 == v9 )
          {
            v52 = 1;
          }
          else
          {
            v67 = *((_QWORD *)v5 + 3);
            if ( v67 == *((_QWORD *)v5 + 5) + 8LL )
            {
              v5 = 0LL;
            }
            else
            {
              v5 = (char *)(v67 - 24);
            }
          }
          VIDMM_MDL_RANGE::RemoveFromLockedRanges(v53);
          if ( v54 )
          {
            operator delete(v54);
          }
        }
        while ( !v52 );
        VIDMM_MDL_RANGE::InsertBetween(v92, v89, v47);
        VIDMM_MDL_RANGE::InsertBetween(v47, v92, v28);
        LODWORD(v15) = Sectionb;
        goto LABEL_73;
      }
      _InterlockedIncrement(&dword_14008278C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 6438;
      DxgkLogInternalTriageEvent(
        v61,
        262145LL,
        v62,
        (__int64)L"Failed to Lock second MDL range in split front / back path.",
        6438LL,
        0LL,
        0LL,
        0LL);
      MmUnlockPages(*v43);
      IoFreeMdl(*v43);
      *v43 = 0LL;
    }
    operator delete(v43);
    operator delete(v47);
    LODWORD(v15) = -1073741801;
    goto LABEL_74;
  }
  v12 = 0;
  do
  {
    MmUnlockPages(*(PMDL *)v5);
    IoFreeMdl(*(PMDL *)v5);
    *(_QWORD *)v5 = 0LL;
    v13 = (VIDMM_MDL_RANGE *)v5;
    if ( v5 == v9 )
    {
      v12 = 1;
    }
    else
    {
      v34 = *((_QWORD *)v5 + 3);
      if ( v34 == *((_QWORD *)v5 + 5) + 8LL )
      {
        v5 = 0LL;
      }
      else
      {
        v5 = (char *)(v34 - 24);
      }
    }
    VIDMM_MDL_RANGE::RemoveFromLockedRanges(v13);
    if ( v14 )
    {
      operator delete(v14);
    }
  }
  while ( !v12 );
  LODWORD(v15) = 0;
  return (unsigned int)v15;
}
