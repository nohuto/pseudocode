/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$19
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_19(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 320) = *(_QWORD *)(a2 + 80) + 416LL;
  winrt::hstring::~hstring(*(volatile signed __int32 ***)(a2 + 320));
}
