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

__int64 __fastcall GreAcquireHmgrSemaphore(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  __int64 v11; // r8
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 v15; // rbx
  __int64 v16; // rdx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax

  v4 = 0LL;
  v6 = *(__int64 **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = *v6;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer((__int64)v6, v5, v7, v8 + 1512, 0, L"Hmgr");
  }
  GreAcquireSemaphoreInternal((_ERESOURCE *)(v8 + 1512));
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
        v15 = *(_QWORD *)result + 8LL;
        if ( *(_QWORD *)result != -8LL )
        {
          v16 = *(_QWORD *)v15;
          if ( (*(_QWORD *)v15 & 0xFFFFFFFFFFF00000uLL) != 0 && (*(_QWORD *)v15 & 0x100000LL) == 0 )
          {
            v18 = 37;
            do
            {
              v19 = v4;
              if ( !_bittest64(&v16, v4) )
              {
                v19 = v18;
              }
              ++v4;
              v18 = v19;
            }
            while ( v4 < 0x40 );
            if ( v19 > 20 )
            {
              MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)v19, v16, v11);
            }
          }
          v17 = *(unsigned __int8 *)(v15 + 28);
          result = (unsigned int)(v17 + 1);
          *(_BYTE *)(v15 + 28) = v17 + 1;
          if ( !(_BYTE)v17 )
          {
            *(_QWORD *)v15 |= 0x100000uLL;
          }
        }
      }
    }
  }
  return result;
}
