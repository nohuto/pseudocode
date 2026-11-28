/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_3_::_lambda_1___ @ 0x18034EB0C
 * Callers:
 *     _Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_1_::dtor$0 @ 0x18038CA8D (_Microsoft--Diagnostics--GetShutdownTraceActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::GetShutdownTraceActionDef::Execute_::_3_::_lambda_1___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int16 *v5; // rax
  __int16 *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (__int16 *)(*(_QWORD *)a1 + 168LL),
           L"Could not get file for shutdown trace with hash:",
           a3,
           a4);
    v6 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 128LL));
    Microsoft::Diagnostics::WideStringStream::operator<<(v6, L"\r\n", v7, v8);
  }
}
