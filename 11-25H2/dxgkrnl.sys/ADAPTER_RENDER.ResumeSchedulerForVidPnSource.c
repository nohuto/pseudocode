/*
 * XREFs of ?ResumeSchedulerForVidPnSource@ADAPTER_RENDER@@QEAAXI@Z
 * Callers:
 *     ?Resume@CVidSchSuspendResume@@QEAAXXZ
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 * Callees:
 *     ?VidSchResumeSchedulerForSource@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pt_EtwWriteTransfer
 */

void __fastcall ADAPTER_RENDER::ResumeSchedulerForVidPnSource(ADAPTER_RENDER *this, unsigned int a2)
{
  struct _VIDSCH_GLOBAL *v4; // rdx
  VIDSCH_EXPORT *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // [rsp+20h] [rbp-38h]

  if ( (*((_DWORD *)this + 189) & a2) != a2 )
  {
    __debugbreak();
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3072;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(m_SourceMaskSchedulerSuspended & SourceMaskResumeScheduler) == SourceMaskResumeScheduler",
      3072LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = (struct _VIDSCH_GLOBAL *)*((_QWORD *)this + 93);
  v5 = (VIDSCH_EXPORT *)*((_QWORD *)this + 92);
  *((_DWORD *)this + 189) &= ~a2;
  VIDSCH_EXPORT::VidSchResumeSchedulerForSource(v5, v4, a2);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v7) = a2;
    McTemplateK0pt_EtwWriteTransfer(
      (REGHANDLE *)&DxgkControlGuid_Context,
      &ResumeSchedulerForVidPnSource,
      v6,
      *((_QWORD *)this + 2),
      v7);
  }
}
