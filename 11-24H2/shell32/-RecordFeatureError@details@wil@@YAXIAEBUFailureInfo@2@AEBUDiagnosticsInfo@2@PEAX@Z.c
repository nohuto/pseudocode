/*
 * XREFs of ?RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801305CC
 * Callers:
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801304EC (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z @ 0x1802C7850 (-ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z.c)
 * Callees:
 *     ??0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801306C8 (--0StagingFailureInformation@details@wil@@QEAA@AEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::RecordFeatureError(
        wil::details *this,
        const struct wil::FailureInfo *a2,
        const struct DiagnosticsInfo *a3,
        struct DiagnosticsInfo *a4)
{
  unsigned int v4; // ebx
  void (__fastcall *v5)(_QWORD, _BYTE *); // rax
  _BYTE v6[400]; // [rsp+20h] [rbp-1A8h] BYREF

  v4 = (unsigned int)this;
  wil::details::StagingFailureInformation::StagingFailureInformation(
    (wil::details::StagingFailureInformation *)v6,
    a2,
    a3,
    a4);
  v5 = (void (__fastcall *)(_QWORD, _BYTE *))g_wil_details_internalRecordFeatureError;
  if ( g_wil_details_internalRecordFeatureError
    || (v5 = (void (__fastcall *)(_QWORD, _BYTE *))g_wil_details_apiRecordFeatureError) != 0LL )
  {
    v5(v4, v6);
  }
}
