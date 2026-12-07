/*
 * XREFs of _lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb_::operator()
 * Callers:
 *     _lambda_728fd27f1057c4a9223bc20c9be20198_::operator()
 *     wil::details::ScopeExitFn__lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb___::_ScopeExitFn__lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb___
 * Callees:
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z
 */

void __fastcall lambda_d5722b45ae14fad2ea1c8c18c7d5b1fb_::operator()(__int64 a1)
{
  const unsigned __int16 *v1; // rdi
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *v2; // rbp
  const unsigned __int16 *StringRawBuffer; // rsi

  v1 = &pszDefault;
  v2 = *(SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation **)a1;
  if ( **(_QWORD **)(a1 + 8) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 16) + 16LL), 0LL);
  }
  else
  {
    StringRawBuffer = &pszDefault;
  }
  if ( **(_QWORD **)(a1 + 8) )
  {
    v1 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 16) + 8LL), 0LL);
  }
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(v2, v1, StringRawBuffer);
}
