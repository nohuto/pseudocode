/*
 * XREFs of ?CaptureSchedulerLogs@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::CaptureSchedulerLogs(DXGGLOBAL *this)
{
  DXGADAPTERLISTLOCK *v1; // rsi
  _QWORD **v2; // r14
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  _QWORD *v7; // rcx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v1 = (DXGGLOBAL *)((char *)this + 672);
  v2 = (_QWORD **)((char *)this + 800);
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  v3 = *v2;
LABEL_2:
  while ( v3 != v2 && v3 )
  {
    v4 = v3;
    v3 = (_QWORD *)*v3;
    if ( v4[397] )
    {
      _m_prefetchw(v4 + 3);
      v5 = v4[3];
      while ( v5 )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64(v4 + 3, v5 + 1, v5);
        if ( v6 == v5 )
        {
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v8,
            (struct DXGADAPTER *)v4,
            1);
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v4);
          if ( *((_DWORD *)v4 + 50) == 1 )
          {
            v7 = (_QWORD *)v4[397];
            if ( !*(_BYTE *)(v7[2] + 209LL) )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v7[92] + 8LL) + 56LL))(v7[93]);
            }
          }
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v8);
          goto LABEL_2;
        }
      }
    }
  }
  DXGADAPTERLISTLOCK::ReleaseShared(v1);
}
