/*
 * XREFs of ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     GreUnlockPointer
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall GreReleaseSemaphoreExclusive<4,PDEVOBJ>(__int64 a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *v4; // rax

  v3 = *(_ERESOURCE **)(a1 + 56);
  EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v3, a3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 12))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x10uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v3);
}
