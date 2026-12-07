/*
 * XREFs of ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?VidMmGetMDLForRange@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_LOCAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::LockAllocationRange(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_GLOBAL_ALLOC *a2,
        __int64 a3,
        size_t a4,
        unsigned __int8 a5,
        unsigned __int8 *a6,
        struct _MDL **a7)
{
  unsigned __int8 *v11; // rdx
  int v12; // ebx
  struct VIDMM_LOCAL_ALLOC *v13; // rcx
  __int64 v14; // r14
  _QWORD *v15; // rax
  void (__fastcall *v16)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, struct _MDL *); // rbx
  struct _MDL *MDLForRange; // rax
  __int64 v18; // r8
  struct VIDMM_LOCAL_ALLOC *v19; // rcx
  char *v20; // rax
  struct _MDL **v21; // r15
  VIDMM_GLOBAL *v23; // r10
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // r13d
  __int64 v27; // rcx
  __int64 v28; // r8
  enum _LOCK_OPERATION v29; // [rsp+28h] [rbp-F0h]
  char v30; // [rsp+50h] [rbp-C8h]
  struct VIDMM_LOCAL_ALLOC *v31; // [rsp+58h] [rbp-C0h]
  void *v32; // [rsp+60h] [rbp-B8h] BYREF
  struct _MDL **v33; // [rsp+68h] [rbp-B0h]
  size_t Size; // [rsp+70h] [rbp-A8h]
  VIDMM_APERTURE_SEGMENT *v35; // [rsp+78h] [rbp-A0h]
  struct VIDMM_LOCAL_ALLOC *v36; // [rsp+80h] [rbp-98h]
  __int64 v37; // [rsp+88h] [rbp-90h]
  __int64 v38; // [rsp+90h] [rbp-88h]
  struct _MDL **v39; // [rsp+98h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+A0h] [rbp-78h] BYREF

  v35 = this;
  v38 = a3;
  Size = a4;
  v11 = a6;
  v32 = a6;
  v33 = a7;
  v39 = a7;
  memset(&ApcState, 0, sizeof(ApcState));
  v12 = 0;
  v30 = 0;
  *a7 = 0LL;
  v13 = (struct VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 6);
  v31 = v13;
  v36 = v13;
  v14 = *(_QWORD *)a2;
  v37 = *(_QWORD *)a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
    v15[3] = a2;
    v15[4] = a3;
    v15[5] = a4;
    WdLogGlobalForLineNumber = 1169;
    v11 = (unsigned __int8 *)v32;
  }
  *v11 = 0;
  if ( *(_BYTE *)(v14 + 169) )
  {
    if ( a3 == *(_QWORD *)(v14 + 152) && a4 == *(_QWORD *)(v14 + 160) )
    {
      *v11 = 1;
      return 0LL;
    }
    VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 3), a2);
    v16 = *(void (__fastcall **)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, _QWORD, _QWORD, struct _MDL *))(*(_QWORD *)this + 120LL);
    MDLForRange = VidMmGetMDLForRange(a2, *(_QWORD *)(v14 + 152), *(_QWORD *)(v14 + 160));
    v16(this, a2, *(_QWORD *)(v14 + 152), *(_QWORD *)(v14 + 160), MDLForRange);
    LOBYTE(v18) = 1;
    (*(void (__fastcall **)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_GLOBAL_ALLOC *, __int64))(*(_QWORD *)this + 104LL))(
      this,
      a2,
      v18);
    v12 = 0;
  }
  v19 = v31;
  if ( (**((_DWORD **)a2 + 52) & 8) == 0 && v31 )
  {
    KeStackAttachProcess(**((PRKPROCESS **)v31 + 1), &ApcState);
    v12 = 1;
    v19 = v31;
  }
  if ( a5 )
  {
    v30 = 1;
    v32 = 0LL;
    v20 = VidMmMapViewOfAllocation(v19, (LARGE_INTEGER)a3, a4, &v32, 0);
    if ( v20 )
    {
      memmove(*((void **)this + 37), v20, a4);
      v21 = v33;
      VidMmUnmapViewOfAllocation(v31, v32);
    }
    else
    {
      memset(*((void **)this + 37), 0, a4);
      *((_DWORD *)a2 + 6) |= 0x200000u;
      v21 = v33;
    }
    *v21 = (struct _MDL *)*((_QWORD *)this + 38);
    goto LABEL_16;
  }
  v23 = (VIDMM_GLOBAL *)*((_QWORD *)this + 3);
  if ( (*((_DWORD *)v23 + 1746) & 4) != 0 )
  {
    _InterlockedIncrement(&dword_1400826A4);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1329;
    DxgkLogInternalTriageEvent(
      v24,
      262145LL,
      v25,
      (__int64)L"Injecting failure preventing allocation to be locked down.\n",
      1329LL,
      0LL,
      0LL,
      0LL);
    if ( v12 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3223191809LL;
  }
  else
  {
    v26 = VIDMM_GLOBAL::ProbeAndLockAllocation(v23, v19, a2, a3, a4, v29, this, 1);
    if ( v26 >= 0 )
    {
LABEL_16:
      *(_QWORD *)(v14 + 160) = a4;
      *(_QWORD *)(v14 + 152) = a3;
      *(_BYTE *)(v14 + 168) = v30;
      *(_BYTE *)(v14 + 169) = 1;
      if ( v12 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      return 0LL;
    }
    _InterlockedIncrement(&dword_1400826A4);
    WdLogSingleEntry3(6LL, (__int64)a2, a3, a4);
    WdLogGlobalForLineNumber = 1350;
    DxgkLogInternalTriageEvent(
      v27,
      262145LL,
      v28,
      (__int64)L"Failed to probe and lock allocation range,                                     GlobalAllocation=0x%p, Off"
                "set=%d, Size=%d\n",
      (__int64)a2,
      a3,
      a4,
      0LL);
    if ( v12 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return (unsigned int)v26;
  }
}
