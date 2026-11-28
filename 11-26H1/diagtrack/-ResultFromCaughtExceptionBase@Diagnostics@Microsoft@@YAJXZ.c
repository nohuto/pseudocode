/*
 * XREFs of ?ResultFromCaughtExceptionBase@Diagnostics@Microsoft@@YAJXZ @ 0x18024C3F0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtExceptionBase(Microsoft::Diagnostics *this)
{
  __int64 v1; // rdx
  const char *v2; // rax
  __int64 v3; // rdx
  Concurrency::invalid_operation *v4; // [rsp+30h] [rbp-18h] BYREF
  const winrt::hresult_error *v5; // [rsp+38h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    throw;
  }
  catch ( Concurrency::task_canceled )
  {
    *(_DWORD *)(v1 + 80) = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0x28,
                             (int)"onecore\\base\\telemetry\\utc\\include\\WilHelpers.h",
                             (const char *)0x4C7);
    return;
  }
  catch ( Concurrency::invalid_operation *v4 )
  {
    v2 = (const char *)(*(__int64 (__fastcall **)(Concurrency::invalid_operation *))(*(_QWORD *)v4 + 8LL))(v4);
    wil::details::in1diag3::FailFast_UnexpectedMsg(
      retaddr,
      (void *)0x2D,
      (__int64)"onecore\\base\\telemetry\\utc\\include\\WilHelpers.h",
      "%hs",
      v2);
  }
  catch ( std::exception )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (int)"onecore\\base\\telemetry\\utc\\include\\WilHelpers.h",
      (const char *)0x80004005LL);
    return;
  }
  catch ( const winrt::hresult_error *v5 )
  {
    *(_DWORD *)(v3 + 80) = *winrt::hresult_error::to_abi((__int64)v5, &v7);
    return;
  }
  catch ( ... )
  {
    return;
  }
}
