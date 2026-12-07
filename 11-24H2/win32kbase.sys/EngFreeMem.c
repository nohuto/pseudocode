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
  char *v1; // rbx
  _ERESOURCE *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 *v5; // rax

  if ( pv )
  {
    v1 = (char *)pv - 32;
    v2 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(pv) + 88) + 1720LL);
    GreAcquireSemaphoreInternal(v2);
    GrepAcquireLockValidate<32>();
    v4 = *(_QWORD *)v1;
    if ( *(char **)(*(_QWORD *)v1 + 8LL) != v1 || (v5 = (__int64 *)*((_QWORD *)v1 + 1), (char *)*v5 != v1) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    if ( v2 )
    {
      GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v4, v2, v3);
    }
    GreDeleteFastMutex(v1);
  }
}
