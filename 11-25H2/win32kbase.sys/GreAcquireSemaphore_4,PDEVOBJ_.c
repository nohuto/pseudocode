/*
 * XREFs of ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     GreLockPointer
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     McTemplateK0pqz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<4,PDEVOBJ>(__int64 a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *result; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax

  v3 = *(_ERESOURCE **)(a1 + 56);
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer(a1, a2, a3, *(_QWORD *)(a1 + 56), 0, L"Pointer");
  }
  GreAcquireSemaphoreInternal(v3);
  result = GreGetCurrentThreadCrossSessionCheck();
  v5 = result;
  if ( result )
  {
    v6 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFFFFFFFFFF0uLL) != 0 && (v6 & 0x10) == 0 )
    {
      v7 = 0LL;
      v8 = 37;
      do
      {
        v9 = v7;
        if ( !_bittest64(&v6, v7) )
        {
          v9 = v8;
        }
        ++v7;
        v8 = v9;
      }
      while ( v7 < 0x40 );
      if ( v9 > 4 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v7, (unsigned int)v9);
      }
    }
    LOBYTE(v6) = *((_BYTE *)v5 + 12);
    result = (struct _GRETHREAD *)(unsigned int)(v6 + 1);
    *((_BYTE *)v5 + 12) = v6 + 1;
    if ( !(_BYTE)v6 )
    {
      *(_QWORD *)v5 |= 0x10uLL;
    }
  }
  return result;
}
