/*
 * XREFs of _lambda_6914baa2bbb41478f35591fe55a15932_::operator()
 * Callers:
 *     ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z
 *     wil::details::ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___::_ScopeExitFn__lambda_6914baa2bbb41478f35591fe55a15932___
 * Callees:
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 */

void __fastcall lambda_6914baa2bbb41478f35591fe55a15932_::operator()(__int64 a1)
{
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *v1; // rsi
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v4; // rax

  v1 = *(SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation **)a1;
  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 8) + 16LL), 0LL);
  v4 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 8) + 8LL), 0LL);
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(v1, v4, StringRawBuffer);
}
