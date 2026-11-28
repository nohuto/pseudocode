/*
 * XREFs of ??1_Init_once_completer@std@@QEAA@XZ @ 0x1803141E4
 * Callers:
 *     ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x18011F018 (--$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lamb.c)
 *     _re2::RE2::Init_::_1_::dtor$10 @ 0x18037B630 (_re2--RE2--Init_--_1_--dtor$10.c)
 *     _re2::Regexp::Incref_::_1_::dtor$1 @ 0x18037B6B0 (_re2--Regexp--Incref_--_1_--dtor$1.c)
 * Callees:
 *     __std_init_once_link_alternate_names_and_abort @ 0x180228C68 (__std_init_once_link_alternate_names_and_abort.c)
 */

void __fastcall std::_Init_once_completer::~_Init_once_completer(std::_Init_once_completer *this)
{
  if ( !InitOnceComplete(*(LPINIT_ONCE *)this, *((_DWORD *)this + 2), 0LL) )
    _std_init_once_link_alternate_names_and_abort();
}
