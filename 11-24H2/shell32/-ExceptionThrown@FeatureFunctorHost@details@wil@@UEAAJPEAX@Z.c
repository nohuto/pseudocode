/*
 * XREFs of ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z @ 0x1802C7850
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z @ 0x1801305CC (-RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180201204 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?RethrowCaughtException@wil@@YAXXZ @ 0x180249D34 (-RethrowCaughtException@wil@@YAXXZ.c)
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z @ 0x1802C7DA4 (-GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::FeatureFunctorHost::ExceptionThrown(
        wil::details::FeatureFunctorHost *this,
        void *a2)
{
  const struct DiagnosticsInfo *v3; // rdi
  unsigned int v4; // esi
  int v5; // r9d
  wil *v6; // rcx
  struct DiagnosticsInfo *v7; // r9
  wil::details::in1diag3 *v8; // rcx
  unsigned int v9[42]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = (const struct DiagnosticsInfo *)*((_QWORD *)this + 3);
  v4 = *((_DWORD *)this + 8);
  memset_0(v9, 0, 0x98uLL);
  if ( wil::ThreadErrorContext::GetCaughtExceptionError(
         (wil::details::FeatureFunctorHost *)((char *)this + 8),
         (struct wil::FailureInfo *)v9,
         v3,
         v5) )
  {
    wil::details::RecordFeatureError((wil::details *)v4, (const struct wil::FailureInfo *)v9, v3, v7);
  }
  wil::RethrowCaughtException(v6);
  wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
}
