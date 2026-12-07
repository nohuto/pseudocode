/*
 * XREFs of ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callers:
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?StartVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     ?StopVSync@BLTQUEUE@@AEAAX_NW4VsyncEvent@1@@Z
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall BLTQUEUE::UpdateDisplayModeInfoWorker(BLTQUEUE *this)
{
  _KMUTANT *v2; // rbx
  LARGE_INTEGER v3; // rax
  __int64 v4; // rcx
  LARGE_INTEGER v5; // rax
  __int64 v6; // rcx
  int v7; // r9d
  unsigned int v8; // edx
  __int64 v9; // rdx
  int v10; // r9d
  unsigned int v11; // edx
  _BYTE v12[24]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[64]; // [rsp+48h] [rbp-40h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp+8h] BYREF

  v2 = (_KMUTANT *)((char *)this + 600);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    *((_QWORD *)this + 48) = *((_QWORD *)this + 86);
    KeReleaseMutex(v2, 0);
  }
  else
  {
    *((_QWORD *)this + 48) = *((_QWORD *)this + 86);
  }
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12, (struct _KTHREAD **)this + 53, 0);
  DXGAUTOPUSHLOCK::AcquireExclusive((DXGAUTOPUSHLOCK *)v12);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v13, (KSPIN_LOCK *)this + 57, 1);
    PerformanceFrequency.QuadPart = 0LL;
    v3 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v4 = *((unsigned int *)this + 96);
    *((LARGE_INTEGER *)this + 61) = v3;
    *((_QWORD *)this + 62) = PerformanceFrequency.QuadPart * *((unsigned int *)this + 97) / v4;
    DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v13);
  }
  else
  {
    PerformanceFrequency.QuadPart = 0LL;
    v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v6 = *((unsigned int *)this + 96);
    *((LARGE_INTEGER *)this + 61) = v5;
    *((_QWORD *)this + 62) = PerformanceFrequency.QuadPart * *((unsigned int *)this + 97) / v6;
  }
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    v7 = *((_DWORD *)this + 174);
    v8 = 40 * v7 / 0x3E8u;
    *((_DWORD *)this + 126) = v8;
    *((_DWORD *)this + 127) = v7 + v8;
    *((_DWORD *)this + 128) = v7 + v8 + 5 * v7 / 0x3E8u;
    KeReleaseMutex(v2, 0);
  }
  else
  {
    v10 = *((_DWORD *)this + 174);
    v11 = 40 * v10 / 0x3E8u;
    *((_DWORD *)this + 126) = v11;
    *((_DWORD *)this + 127) = v10 + v11;
    v9 = v10 + v11 + 5 * v10 / 0x3E8u;
    *((_DWORD *)this + 128) = v9;
  }
  if ( *(_QWORD *)this )
  {
    v9 = 4024LL * *((unsigned int *)this + 64);
    *((_DWORD *)this + 65) = *(_DWORD *)(v9 + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 88LL) + 128LL) + 1072);
  }
  if ( (*((_DWORD *)this + 268) & 2) != 0 && *((_DWORD *)this + 34) != 1 )
  {
    LOBYTE(v9) = 1;
    BLTQUEUE::StopVSync((__int64)this, v9, 4LL);
    BLTQUEUE::StartVSync((__int64)this, 1, 4);
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    *((_DWORD *)this + 169) &= ~4u;
    KeReleaseMutex(v2, 0);
  }
  else
  {
    *((_BYTE *)this + 658) = 0;
  }
  BLTQUEUE::FinishCommand(this, 0);
}
