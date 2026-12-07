/*
 * XREFs of _DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1_::_1_::dtor$14
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 */

void __fastcall DragTrayShellHostHandler::CheckDataObjectAsync__ResumeCoro_1_::_1_::dtor_14(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 304) = *(_QWORD *)(a2 + 80) + 264LL;
  std::wstring::~wstring(*(_QWORD *)(a2 + 304));
}
