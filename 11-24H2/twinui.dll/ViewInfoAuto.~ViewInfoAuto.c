/*
 * XREFs of ??1ViewInfoAuto@@QEAA@XZ
 * Callers:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z
 * Callees:
 *     ??1ViewInfo@@QEAA@XZ
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall ViewInfoAuto::~ViewInfoAuto(ViewInfoAuto *this)
{
  __int64 v2; // rcx
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v5; // rcx
  const WCHAR *v6; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)this )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v2,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v6,
        L"ModalExperienceManager remove_ClientWindowReadyForPresentationChanged.");
    }
    v7 = 0LL;
    v3 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
    v4 = ***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    if ( v4(v3, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, &v7) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 88LL))(v7, *((_QWORD *)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
    v5 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  ViewInfo::~ViewInfo(this);
}
