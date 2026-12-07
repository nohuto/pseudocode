/*
 * XREFs of ??1?$unique_ptr@UAsyncRenameResultData@@U?$default_delete@UAsyncRenameResultData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z
 *     _CDefView::HandleRenameComplete_::_1_::dtor$0
 * Callees:
 *     ??_GAsyncRenameResultData@@QEAAPEAXI@Z
 */

void **__fastcall std::unique_ptr<AsyncRenameResultData>::~unique_ptr<AsyncRenameResultData>(void ***a1)
{
  void **v1; // rcx
  void **result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return AsyncRenameResultData::`scalar deleting destructor'(v1);
  }
  return result;
}
