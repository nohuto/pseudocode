/*
 * XREFs of ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     __lambda_21b30e13afd4e3ae17e78536ee324611_::operator()_::_1_::dtor$1
 *     __lambda_9821f77c8078defda8eb326c50a5516d_::operator()_::_1_::dtor$1
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9821f77c8078defda8eb326c50a5516d____::_1_::dtor$18
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 */

void **__fastcall wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(
        void ***a1)
{
  void **result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return NewMenuEntry::`scalar deleting destructor'(result);
  }
  return result;
}
