/*
 * XREFs of ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z
 * Callees:
 *     ?get@?$static_lazy@VDisplayPickerHelperLogging@@@details@wil@@QEAAPEAVDisplayPickerHelperLogging@@P6AXXZ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

BOOL __fastcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  __int64 v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3 = wil::details::static_lazy<DisplayPickerHelperLogging>::get(
           a1,
           (void (__cdecl *)())_lambda_584cda8e7422c977f6c737c4385915ca_::_lambda_invoker_cdecl_)[1];
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = (PVOID)v3;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
