/*
 * XREFs of ??1_System_error_message@std@@QEAA@XZ
 * Callers:
 *     _std::_System_error_category::message_::_1_::dtor$0
 * Callees:
 *     __std_system_error_deallocate_message
 */

void __fastcall std::_System_error_message::~_System_error_message(HLOCAL *this)
{
  _std_system_error_deallocate_message(*this);
}
