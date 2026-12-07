/*
 * XREFs of EngFreeMem
 * Callers:
 *     ?MulDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?MulEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?MultiUserGreCleanupEngResources@@YAXXZ
 *     ?StubDispDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?StubDispEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     EngDeleteClip
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     GreDeleteFastMutex
 */

void __stdcall EngFreeMem(PVOID pv)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  char *v4; // rbx
  _ERESOURCE *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rax

  if ( pv )
  {
    v4 = (char *)pv - 32;
    v5 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(pv, v1, v2, v3) + 88) + 1720LL);
    GreAcquireSemaphoreInternal(v5);
    GrepAcquireLockValidate<32>();
    v7 = *(_QWORD *)v4;
    if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 || (v8 = (__int64 *)*((_QWORD *)v4 + 1), (char *)*v8 != v4) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    if ( v5 )
    {
      GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v7, v5, v6);
    }
    GreDeleteFastMutex(v4);
  }
}
