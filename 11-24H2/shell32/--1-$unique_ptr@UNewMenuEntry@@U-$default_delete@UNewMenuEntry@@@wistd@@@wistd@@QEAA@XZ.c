/*
 * XREFs of ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x18007AB68
 * Callers:
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9821f77c8078defda8eb326c50a5516d____::_1_::dtor$18 @ 0x1805E85D6 (_StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_9821f77c8078defd_ea_1805E85D6.c)
 *     _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$0 @ 0x1805E860C (_StateRepoNewMenuCache--GetInfoForShellNewEntry_--_1_--dtor$0.c)
 *     __lambda_9821f77c8078defda8eb326c50a5516d_::operator()_::_1_::dtor$1 @ 0x1805E86AE (__lambda_9821f77c8078defda8eb326c50a5516d_--operator()_--_1_--dtor$1.c)
 *     __lambda_21b30e13afd4e3ae17e78536ee324611_::operator()_::_1_::dtor$1 @ 0x1805E8708 (__lambda_21b30e13afd4e3ae17e78536ee324611_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18007AB8C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

NewMenuEntry *__fastcall wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>::~unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>(
        NewMenuEntry **a1,
        unsigned int a2)
{
  NewMenuEntry *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (NewMenuEntry *)NewMenuEntry::`scalar deleting destructor'(result, a2);
  return result;
}
