/*
 * XREFs of ?ProcessBoundsInMonitor@CVirtualMonitorCaptureRenderTarget@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BOUNDSINMONITOR@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVirtualMonitorCaptureRenderTarget::ProcessBoundsInMonitor(
        CVirtualMonitorCaptureRenderTarget *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VIRTUALMONITORCAPTURERENDERTARGET_BOUNDSINMONITOR *a3)
{
  unsigned __int32 v4; // edi
  __int64 v5; // rcx
  signed __int32 v6; // eax

  v4 = 0;
  *((_DWORD *)this + 791) = *((_DWORD *)a3 + 4) - *((_DWORD *)a3 + 2);
  *((_DWORD *)this + 792) = *((_DWORD *)a3 + 5) - *((_DWORD *)a3 + 3);
  *((_DWORD *)this + 793) = *((_DWORD *)a3 + 2);
  *((_DWORD *)this + 794) = *((_DWORD *)a3 + 3);
  (*(void (__fastcall **)(CVirtualMonitorCaptureRenderTarget *, struct CResourceTable *))(*(_QWORD *)this + 232LL))(
    this,
    a2);
  v5 = *((_QWORD *)this + 398);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
           v5,
           *((unsigned int *)this + 791),
           *((unsigned int *)this + 792));
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x53u, 0LL);
      CCaptureRenderTarget::ReleaseRenderingResources((void ***)this);
    }
  }
  return v4;
}
