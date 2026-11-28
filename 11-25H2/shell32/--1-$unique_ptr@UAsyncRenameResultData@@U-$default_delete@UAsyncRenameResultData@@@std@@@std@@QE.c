/*
 * XREFs of ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ @ 0x18048495C
 * Callers:
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180484BE4 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 *     _CDefView::HandleRenameComplete_::_1_::dtor$0 @ 0x1806098AB (_CDefView--HandleRenameComplete_--_1_--dtor$0.c)
 * Callees:
 *     ??_GAsyncRenameResultData@@QEAAPEAXI@Z @ 0x1804849AC (--_GAsyncRenameResultData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>(
        AsyncRenameResultData **a1,
        unsigned int a2)
{
  AsyncRenameResultData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return AsyncRenameResultData::`scalar deleting destructor'(v2, a2);
  return result;
}
