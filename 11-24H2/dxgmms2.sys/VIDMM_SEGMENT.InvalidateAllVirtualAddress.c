/*
 * XREFs of ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@PEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     __security_check_cookie
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::InvalidateAllVirtualAddress(VIDMM_SEGMENT *this)
{
  char *v2; // rcx
  char *v3; // rsi
  char *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // r14
  _QWORD *v7; // rax
  _QWORD **v8; // rax
  _QWORD *v9; // r12
  __int64 *v10; // rax
  __int64 v11; // rdi
  unsigned __int64 *v12; // r13
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r15
  struct VIDMM_CPU_HOST_APERTURE_RANGE *v16; // rdx
  VIDMM_CPU_HOST_APERTURE *v17; // rdi
  DXGFASTMUTEX *v18; // [rsp+50h] [rbp-78h]
  _QWORD **v19; // [rsp+58h] [rbp-70h]
  _QWORD *v20; // [rsp+60h] [rbp-68h]
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-60h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 3968;
  }
  v2 = (char *)this + 192;
  v3 = (char *)*((_QWORD *)this + 24);
  while ( 1 )
  {
    v4 = v3;
    if ( v3 == v2 )
    {
      return;
    }
    v3 = *(char **)v3;
    v5 = v4 + 16;
    v6 = (_QWORD *)*((_QWORD *)v4 + 2);
    v20 = v4 + 16;
LABEL_6:
    v7 = v6;
    if ( v6 != v5 )
    {
      break;
    }
    v2 = (char *)this + 192;
  }
  v6 = (_QWORD *)*v6;
  v8 = (_QWORD **)(v7 + 2);
  v19 = v8;
  v9 = *v8;
  while ( 1 )
  {
    if ( v9 == v8 )
    {
      v5 = v20;
      goto LABEL_6;
    }
    v10 = (__int64 *)*(v9 - 7);
    v9 = (_QWORD *)*v9;
    v11 = *v10;
    v12 = (unsigned __int64 *)(*v10 + 328);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v12, 0);
    v12[1] = (unsigned __int64)KeGetCurrentThread();
    v18 = (DXGFASTMUTEX *)(v11 + 136);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v11 + 136));
    if ( (*(_BYTE *)(v11 + 36) & 1) != 0 )
    {
      break;
    }
LABEL_15:
    v15 = *(_QWORD *)v11;
    v16 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(*(_QWORD *)v11 + 192LL);
    if ( v16 )
    {
      v17 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 69);
      VIDMM_CPU_HOST_APERTURE::UnmapRange(v17, v16);
      VIDMM_CPU_HOST_APERTURE::ReleaseRange(v17, *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(v15 + 192));
      *(_QWORD *)(v15 + 192) = 0LL;
    }
    v12[1] = 0LL;
    ExReleasePushLockExclusiveEx(v12, 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release(v18);
    v8 = v19;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = v11;
    WdLogGlobalForLineNumber = 4018;
  }
  KeStackAttachProcess(**(PRKPROCESS **)(*(_QWORD *)(v11 + 48) + 8LL), &ApcState);
  v14 = VIDMM_GLOBAL::Rotate(*((_QWORD *)this + 3), v11, 3u, 0LL, 0LL, 0LL, 0LL, 1, *(_QWORD *)v11);
  if ( (int)(v14 + 0x80000000) < 0 || v14 == -1073741558 )
  {
    *(_BYTE *)(v11 + 36) &= ~1u;
    *(_DWORD *)(v11 + 24) |= 0x200000u;
    KeUnstackDetachProcess(&ApcState);
    goto LABEL_15;
  }
  g_DxgMmsBugcheckExportIndex = 1;
  WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v14, 0LL);
  WdLogGlobalForLineNumber = 195;
}
