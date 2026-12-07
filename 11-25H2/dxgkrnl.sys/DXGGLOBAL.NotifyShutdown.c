/*
 * XREFs of ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 * Callers:
 *     DxgkShutdown
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?NodeUsageTelemetry@DXGADAPTER@@QEAAX_N@Z
 *     ?Release@DXGAUTOADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DXGGLOBAL::NotifyShutdown(DXGGLOBAL *this)
{
  _QWORD **v1; // r14
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  char *v9; // [rsp+20h] [rbp-B8h] BYREF
  int v10; // [rsp+28h] [rbp-B0h]
  _BYTE v11[144]; // [rsp+30h] [rbp-A8h] BYREF

  v1 = (_QWORD **)((char *)this + 800);
  v9 = (char *)this + 672;
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  v2 = *v1;
  v10 = 1;
LABEL_2:
  while ( v2 != v1 && v2 )
  {
    v3 = v2;
    v2 = (_QWORD *)*v2;
    _m_prefetchw(v3 + 3);
    v4 = v3[3];
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange64(v3 + 3, v4 + 1, v4);
      if ( v5 == v4 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v11, (struct DXGADAPTER *const)v3, 0LL);
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v3);
        if ( (int)COREADAPTERACCESS::AcquireExclusive((__int64)v11, 2, 0) >= 0 )
        {
          v6 = v3[397];
          if ( v6 )
          {
            ADAPTER_RENDER::FlushScheduler(v6, 6, 0xFFFFFFFFLL, 0);
          }
          v7 = v3[397];
          if ( v7 && !*(_BYTE *)(*(_QWORD *)(v7 + 16) + 209LL) )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(v7 + 760) + 8LL) + 40LL))(*(_QWORD *)(v7 + 768));
            DXGADAPTER::NodeUsageTelemetry(*(DXGADAPTER **)(v7 + 16));
          }
          v8 = v3[397];
          if ( v8 )
          {
            ADAPTER_RENDER::FlushScheduler(v8, 7, 0xFFFFFFFFLL, 0);
          }
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v11);
        goto LABEL_2;
      }
    }
  }
  DXGAUTOADAPTERLISTLOCK::Release((DXGAUTOADAPTERLISTLOCK *)&v9);
}
