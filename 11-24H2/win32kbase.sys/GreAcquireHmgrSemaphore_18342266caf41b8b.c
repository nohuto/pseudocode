/*
 * XREFs of GreAcquireHmgrSemaphore
 * Callers:
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?vCleanupDCs@@YAXK@Z
 *     pProcessDfbSurfacesInternal
 * Callees:
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreAcquireHmgrSemaphore(__int64 a1)
{
  unsigned __int64 v1; // rsi
  __int64 v2; // rdx
  __int64 *v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax

  v1 = 0LL;
  v3 = *(__int64 **)(W32GetSessionState(a1) + 88);
  v5 = *v3;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer((__int64)v3, v2, v4, v5 + 1512, 0, L"Hmgr");
  }
  GreAcquireSemaphoreInternal((_ERESOURCE *)(v5 + 1512));
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        result = PsGetProcessSessionIdEx(CurrentThreadProcess),
        ProcessSessionId == (_DWORD)result) )
  {
    result = PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( result )
    {
      if ( *(_QWORD *)result )
      {
        v11 = *(_QWORD *)result + 8LL;
        if ( *(_QWORD *)result != -8LL )
        {
          v12 = *(_QWORD *)v11;
          if ( (*(_QWORD *)v11 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v11 & 0x100000LL) == 0 )
          {
            v14 = 37;
            do
            {
              v15 = v1;
              if ( !_bittest64(&v12, v1) )
              {
                v15 = v14;
              }
              ++v1;
              v14 = v15;
            }
            while ( v1 < 0x40 );
            if ( v15 > 20 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)v15, v12);
            }
          }
          v13 = *(unsigned __int8 *)(v11 + 28);
          result = (unsigned int)(v13 + 1);
          *(_BYTE *)(v11 + 28) = v13 + 1;
          if ( !(_BYTE)v13 )
          {
            *(_QWORD *)v11 |= 0x100000uLL;
          }
        }
      }
    }
  }
  return result;
}
