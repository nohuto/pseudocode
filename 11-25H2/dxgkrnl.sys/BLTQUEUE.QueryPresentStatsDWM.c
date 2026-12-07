/*
 * XREFs of ?QueryPresentStatsDWM@BLTQUEUE@@QEAAJPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callers:
 *     ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 *     ?QueryLastCompletedPresentIdDWM@DXGDEVICE@@QEAAJIPEAU_D3DKMT_PRESENT_STATS_DWM2@@@Z
 * Callees:
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qxqddditiii_EtwWriteTransfer
 */

__int64 __fastcall BLTQUEUE::QueryPresentStatsDWM(BLTQUEUE *this, struct _D3DKMT_PRESENT_STATS_DWM2 *a2)
{
  _KMUTANT *v2; // rdi
  int v5; // eax
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+17h] BYREF
  char v13; // [rsp+98h] [rbp+2Fh]
  LARGE_INTEGER PerformanceFrequency; // [rsp+D0h] [rbp+67h] BYREF
  __int64 QuadPart; // [rsp+D8h] [rbp+6Fh] BYREF

  v2 = (_KMUTANT *)((char *)this + 264);
  KeWaitForSingleObject((char *)this + 264, Executive, 0, 0, 0LL);
  v5 = *((_DWORD *)this + 80);
  PerformanceFrequency.QuadPart = 0LL;
  *((_DWORD *)a2 + 1) = v5;
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 81);
  *((_DWORD *)a2 + 6) = *((_DWORD *)this + 82);
  QuadPart = KeQueryPerformanceCounter(&PerformanceFrequency).QuadPart;
  BLTQUEUE::QuantizeVSync(this, 4, (__int64 *)&PerformanceFrequency, &QuadPart);
  *((_QWORD *)a2 + 2) = (__int64)(PerformanceFrequency.QuadPart
                                * *((unsigned int *)a2 + 2)
                                * (unsigned __int64)*((unsigned int *)this + 97))
                      / *((unsigned int *)this + 96);
  if ( (unsigned int)Feature_QueryPresentStatsDWM_KasanFix__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this + 57, &LockHandle);
    *((_QWORD *)this + 58) = KeGetCurrentThread();
    v7 = *((_DWORD *)this + 118);
    v8 = *((_QWORD *)this + 60);
    v9 = *((_QWORD *)this + 62);
    v13 = 0;
    *((_QWORD *)this + 58) = 0LL;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *((_DWORD *)a2 + 10) = 0;
    *((_DWORD *)a2 + 6) = v7;
    *((_DWORD *)a2 + 11) = v7;
    *((_QWORD *)a2 + 4) = v8;
    *((_QWORD *)a2 + 6) = v8;
  }
  else
  {
    *((_DWORD *)a2 + 6) = *((_DWORD *)this + 118);
    *((_DWORD *)a2 + 11) = *((_DWORD *)this + 118);
    *((_QWORD *)a2 + 4) = *((_QWORD *)this + 60);
    v10 = *((_QWORD *)this + 60);
    *((_DWORD *)a2 + 10) = 0;
    *((_QWORD *)a2 + 6) = v10;
    v9 = *((_QWORD *)this + 62);
  }
  *((_QWORD *)a2 + 7) = v9;
  *((_DWORD *)a2 + 16) = 1;
  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0qxqddditiii_EtwWriteTransfer(
      *((_QWORD *)this + 46),
      *((_QWORD *)this + 45),
      v6,
      2,
      *((_QWORD *)this + 31),
      *((_DWORD *)this + 65),
      *((_DWORD *)this + 80),
      *((_DWORD *)this + 81),
      *((_DWORD *)this + 82),
      *((_QWORD *)this + 42),
      3,
      *((_QWORD *)this + 45),
      *((_QWORD *)this + 46),
      *((_BYTE *)this + 368) - *((_QWORD *)this + 45));
  }
  KeReleaseMutex(v2, 0);
  return 0LL;
}
