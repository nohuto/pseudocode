/*
 * XREFs of ?CommitResources@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER::CommitResources(
        VIDMM_PHYSICAL_ADAPTER *this,
        struct VIDMM_PHYSICAL_ALLOC *a2)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  int v6; // esi
  VIDMM_GLOBAL **v7; // rcx
  __int64 (__fastcall *v8)(VIDMM_GLOBAL **, struct VIDMM_PHYSICAL_ALLOC *); // rax
  int v9; // eax
  unsigned int v10; // ebp
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 **v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  int v17; // ecx
  int v18; // eax
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // edx
  _QWORD **v24; // r10
  __int64 v25; // rax
  _QWORD *i; // r9
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int16 v31; // ax
  __int16 v32; // ax
  __int64 v33; // rcx
  __int64 v34; // r8
  signed __int32 v35[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v36; // [rsp+50h] [rbp-18h] BYREF
  char v37; // [rsp+58h] [rbp-10h]

  v2 = *(_QWORD *)a2;
  v37 = 0;
  v5 = v2 + 136;
  v36 = v2 + 136;
  if ( v2 == -136 )
  {
    WdLogSingleEntry0(1LL);
    v6 = 0;
    WdLogGlobalForLineNumber = 637;
    DxgkLogInternalTriageEvent(v14, 262146LL, v15, (__int64)L"m_pMutex != NULL", 637LL, 0LL, 0LL, 0LL);
    v5 = v36;
  }
  else
  {
    v6 = 0;
  }
  if ( *(struct _KTHREAD **)(v5 + 24) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 644;
    DxgkLogInternalTriageEvent(v33, 262146LL, v34, (__int64)L"!m_pMutex->IsOwner()", 644LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v36);
  v7 = (VIDMM_GLOBAL **)*((_QWORD *)a2 + 13);
  v8 = (__int64 (__fastcall *)(VIDMM_GLOBAL **, struct VIDMM_PHYSICAL_ALLOC *))*((_QWORD *)*v7 + 5);
  if ( v8 == VIDMM_SYSMEM_SEGMENT::CommitResource )
  {
    v9 = VIDMM_SYSMEM_SEGMENT::CommitResource(v7, a2);
  }
  else if ( v8 == VIDMM_MEMORY_SEGMENT::CommitResource )
  {
    v9 = VIDMM_MEMORY_SEGMENT::CommitResource(v7, a2);
  }
  else if ( v8 == VIDMM_APERTURE_SEGMENT::CommitResource )
  {
    v9 = VIDMM_APERTURE_SEGMENT::CommitResource(v7, a2);
  }
  else
  {
    v9 = v8(v7, a2);
  }
  v10 = v9;
  if ( v9 < 0 )
  {
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v36);
    return v10;
  }
  else
  {
    v11 = (__int64 *)(v2 + 264);
    *((_QWORD *)a2 + 10) = *((_QWORD *)a2 + 11);
    v12 = *((_QWORD *)a2 + 8) + 8LL;
    *((_QWORD *)a2 + 11) = 0LL;
    v13 = *(__int64 ***)(v12 + 8);
    if ( *v13 != (__int64 *)v12 )
    {
      __fastfail(3u);
    }
    *v11 = v12;
    *(_QWORD *)(v2 + 272) = v13;
    *v13 = v11;
    *(_QWORD *)(v12 + 8) = v11;
    *(_DWORD *)(v2 + 72) = 2;
    *(_BYTE *)(v2 + 42) = 1;
    v16 = *((_QWORD *)a2 + 8);
    v17 = *((_DWORD *)a2 + 14) | 3;
    *((_DWORD *)a2 + 14) = v17;
    if ( (*(_DWORD *)(v16 + 104) & 0x1001) != 0 )
    {
      v18 = 4;
      v19 = 0;
    }
    else
    {
      v18 = 0;
      v19 = 16;
    }
    v20 = (2 * (v18 & 0xFFFFFFF7)) | v18 & 0xFFFFFFE7 | v17 & 0xFFFFFFE3;
    v21 = 2 * v19;
    v22 = v19 | v20;
    v23 = *((_DWORD *)a2 + 11);
    *((_DWORD *)a2 + 14) = v21 | v22 & 0xFFFFFFDF;
    if ( !v23
      || ((*(_DWORD *)(v16 + 104) & 0x1000) != 0 ? (v31 = 0) : (v31 = *(_WORD *)(v16 + 40) + 1),
          (v23 & 0x1F) == v31
       || ((*(_DWORD *)(v16 + 104) & 0x1000) != 0 ? (v32 = 0) : (v32 = *(_WORD *)(v16 + 40) + 1),
           ((v23 >> 6) & 0x1F) == v32)) )
    {
      v6 = 0x1000000;
    }
    v24 = (_QWORD **)(v2 + 112);
    *(_DWORD *)(v2 + 24) = v6 | *(_DWORD *)(v2 + 24) & 0xFEFFFFFF;
    v25 = 1632LL;
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 8) + 104LL) & 0x1001) == 0 )
    {
      v25 = 1624LL;
    }
    *(_QWORD *)((char *)this + v25) += *((_QWORD *)a2 + 2);
    for ( i = *v24; i != v24; i = (_QWORD *)*i )
    {
      if ( (*(_DWORD *)(*((_QWORD *)a2 + 8) + 104LL) & 0x1001) != 0 )
      {
        v28 = 248LL;
      }
      else
      {
        v28 = 240LL;
      }
      v27 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(i - 5) + 16LL)
                                  + 8LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 6) + 24LL) + 240LL))
                      + 16LL)
          + 304LL * (*(_DWORD *)(v2 + 24) & 0x3F);
      *(_QWORD *)(v27 + v28) += *((_QWORD *)a2 + 2);
    }
    v29 = *((_QWORD *)this + 6);
    _InterlockedOr(v35, 0);
    ++*(_QWORD *)(v29 + 40);
    if ( v37 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)&v36);
    }
    return 0LL;
  }
}
