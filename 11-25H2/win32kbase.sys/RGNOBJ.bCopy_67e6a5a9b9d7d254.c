/*
 * XREFs of ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::bCopy(RGNOBJ *this, const struct RustAutoHotpatchLockSH *a2, struct RGNOBJ *a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  const struct REGION_CORE *v8; // rsi
  unsigned int v9; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  REGION_CORE *v13; // [rsp+20h] [rbp-10h] BYREF
  REGION_CORE *v14; // [rsp+28h] [rbp-8h] BYREF
  Win32kRS *v15; // [rsp+58h] [rbp+28h] BYREF

  v4 = *(_QWORD *)a3;
  v5 = *(_QWORD *)this;
  v6 = *(_QWORD *)this + 24LL;
  if ( qword_1402AEA78 )
  {
    v7 = *qword_1402AEA78;
    v8 = (const struct REGION_CORE *)(v6 & -(__int64)(v5 != 0));
    v9 = (*(unsigned __int8 (__fastcall **)(const struct REGION_CORE *, __int64))(*qword_1402AEA78 + 96LL))(
           v8,
           (v4 + 24) & -(__int64)(v4 != 0));
    RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v7 + 48), v8);
    return v9;
  }
  v13 = (REGION_CORE *)((v4 + 24) & -(__int64)(v4 != 0));
  LODWORD(v15) = 0;
  v14 = (REGION_CORE *)(v6 & -(__int64)(v5 != 0));
  if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(&v14, &v13, (unsigned int *)&v15) )
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15, (unsigned int)v15, v11, v12);
    if ( !v15 )
    {
      RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v15);
      return 0LL;
    }
    RGNOBJ::vSwap(this, (struct RGNOBJ *)&v15);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v15);
  }
  v15 = (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  RGNCOREOBJ::vCopy(&v15, &v13);
  return 1LL;
}
