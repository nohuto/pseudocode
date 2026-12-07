/*
 * XREFs of ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     McTemplateK0pqz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<10,>(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *result; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, &v3[13], 0, L"HT");
  }
  GreAcquireSemaphoreInternal(v3 + 13);
  result = GreGetCurrentThreadCrossSessionCheck();
  v5 = result;
  if ( result )
  {
    v6 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFFFFFFFFC00uLL) != 0 && (v6 & 0x400) == 0 )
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
      if ( v9 > 10 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v6, v7, (unsigned int)v9);
      }
    }
    LOBYTE(v6) = *((_BYTE *)v5 + 18);
    result = (struct _GRETHREAD *)(unsigned int)(v6 + 1);
    *((_BYTE *)v5 + 18) = v6 + 1;
    if ( !(_BYTE)v6 )
    {
      *(_QWORD *)v5 |= 0x400uLL;
    }
  }
  return result;
}
