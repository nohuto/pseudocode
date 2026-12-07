/*
 * XREFs of ??1init_once_completer@details@wil@@QEAA@XZ
 * Callers:
 *     _wil::init_once__lambda_b20bdf364bb9aa6427c47e00315a0bb7____::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::details::init_once_completer::~init_once_completer(wil::details::init_once_completer *this)
{
  InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL);
}
