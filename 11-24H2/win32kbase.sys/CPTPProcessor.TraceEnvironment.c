/*
 * XREFs of ?TraceEnvironment@CPTPProcessor@@SAXXZ
 * Callers:
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 * Callees:
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?TraceEnvironment@PTPEngineTraceProducer@@AEAAXPEBUPTPEnvironment@@@Z
 *     ?W32AcquirePushLockSharedEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CPTPProcessor::TraceEnvironment(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 i; // rdi
  struct CPTPProcessor *Processor; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17896) )
  {
    UserSessionState = W32GetUserSessionState(v3, v2);
    if ( dword_1402ACF70 )
    {
      if ( *(_BYTE *)(UserSessionState + 3080) && (qword_1402ACF80 & 1) != 0 && (qword_1402ACF88 & 1) == qword_1402ACF88 )
      {
        v7 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 17896) + 1232LL);
        W32AcquirePushLockSharedEx(v7, 0);
        for ( i = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v9, v8) + 17896) + 1240LL); i; i = *(_QWORD *)(i + 56) )
        {
          if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
          {
            Processor = CPTPProcessorFactory::GetProcessor((struct DEVICEINFO *)i);
            PTPEngineTraceProducer::TraceEnvironment(
              *((PTPEngineTraceProducer **)Processor + 69),
              (const struct PTPEnvironment *)(*((_QWORD *)Processor + 69) + 40LL));
          }
        }
        ExReleasePushLockSharedEx(v7, 0);
        KeLeaveCriticalRegion();
      }
    }
  }
}
