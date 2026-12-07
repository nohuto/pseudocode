/*
 * XREFs of ?RemoveSchLog@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SCH_LOG@@@Z
 * Callers:
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 * Callees:
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VIDMM_GLOBAL::RemoveSchLog(VIDMM_GLOBAL *this, struct VIDMM_SCH_LOG *a2)
{
  unsigned __int64 *v3; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // r8
  _QWORD *v7; // rax
  __int64 v8; // rbx
  unsigned __int64 LogicalAddress; // rax

  v3 = (unsigned __int64 *)((char *)this + 3760);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v5 = (_QWORD *)((char *)a2 + 8);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v6 = *((_QWORD *)a2 + 1);
  if ( *(struct VIDMM_SCH_LOG **)(v6 + 8) != (struct VIDMM_SCH_LOG *)((char *)a2 + 8)
    || (v7 = (_QWORD *)*((_QWORD *)a2 + 2), (_QWORD *)*v7 != v5) )
  {
    __fastfail(3u);
  }
  *v7 = v6;
  *(_QWORD *)(v6 + 8) = v7;
  if ( *((_BYTE *)this + 40109) )
  {
    v8 = *((_QWORD *)a2 + 9);
    LogicalAddress = VidMmiGetLogicalAddress(*((void **)a2 + 10), 0LL);
    SysMmUnmapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), LogicalAddress, v8, 0LL);
  }
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  *v5 = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
}
