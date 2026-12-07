/*
 * XREFs of ?ExceptionThrown@FeatureFunctorHost@details@wil@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ
 *     ?GetCaughtExceptionError@ThreadErrorContext@wil@@QEAA_NAEAUFailureInfo@2@PEBUDiagnosticsInfo@2@J@Z
 *     ?RecordFeatureError@details@wil@@YAXIAEBUFailureInfo@2@AEBUDiagnosticsInfo@2@PEAX@Z
 *     ?RethrowCaughtException@wil@@YAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::FeatureFunctorHost::ExceptionThrown(
        wil::details::FeatureFunctorHost *this,
        void *a2)
{
  const WCHAR **v3; // rdi
  unsigned int v4; // esi
  wil *v5; // rcx
  struct DiagnosticsInfo *v6; // r9
  wil::details::in1diag3 *v7; // rcx
  unsigned int v8[42]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = (const WCHAR **)*((_QWORD *)this + 3);
  v4 = *((_DWORD *)this + 8);
  memset_0(v8, 0, 0x98uLL);
  if ( wil::ThreadErrorContext::GetCaughtExceptionError(
         (wil::details::FeatureFunctorHost *)((char *)this + 8),
         (struct wil::FailureInfo *)v8,
         (const struct DiagnosticsInfo *)v3) )
  {
    wil::details::RecordFeatureError((wil::details *)v4, (const struct wil::FailureInfo *)v8, v3, v6);
  }
  wil::RethrowCaughtException(v5);
  wil::details::in1diag3::FailFastImmediate_Unexpected(v7);
}
