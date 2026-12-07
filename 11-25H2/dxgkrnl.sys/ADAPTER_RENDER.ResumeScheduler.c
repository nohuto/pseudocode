/*
 * XREFs of ?ResumeScheduler@ADAPTER_RENDER@@QEAAXEE@Z
 * Callers:
 *     ?FlushScheduler@ADAPTER_RENDER@@QEAAJW4DXGADAPTER_FLUSHSCHEDULER_REASON@@IH@Z
 *     ?ReleaseCoreResource@DXGADAPTER@@AEAAXPEBD@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 * Callees:
 *     ?ResumeVidMmWorkerThread@ADAPTER_RENDER@@AEAAXEE@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::ResumeScheduler(ADAPTER_RENDER *this, char a2, char a3)
{
  __int64 *v4; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  int v11; // eax
  int v12; // [rsp+20h] [rbp-18h]

  v4 = (__int64 *)((char *)this + 16);
  if ( *((_DWORD *)this + 189) )
  {
    if ( *(_QWORD *)(*v4 + 3168) )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*((_QWORD *)this + 92) + 8LL) + 1040LL))(*((_QWORD *)this + 93));
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        v12 = *((_DWORD *)this + 189);
        McTemplateK0pt_EtwWriteTransfer(
          (REGHANDLE *)&DxgkControlGuid_Context,
          &ResumeSchedulerForVidPnSource,
          v7,
          *v4,
          v12);
      }
    }
    *((_DWORD *)this + 189) = 0;
  }
  v8 = *((_QWORD *)this + 93);
  if ( v8 )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 92) + 8LL);
    v10 = *(__int64 (__fastcall **)(__int64, __int64))(v9 + 776);
    LOBYTE(v9) = a3;
    v11 = v10(v8, v9);
    if ( v11 < 0 )
    {
      WdLogSingleEntry5(0LL, 275LL, 19LL, *v4, v11, 0LL);
      WdLogGlobalForLineNumber = 3207;
    }
    ADAPTER_RENDER::ResumeVidMmWorkerThread(this, a2, a3);
  }
}
