/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     __lambda_9821f77c8078defda8eb326c50a5516d_::operator()_::_1_::dtor$2
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9821f77c8078defda8eb326c50a5516d____::_1_::dtor$19
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 */

void **__fastcall wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>(
        __int64 a1)
{
  void **result; // rax
  void **v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(void ***)(a1 + 8);
    v2 = **(void ****)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
    {
      return NewMenuEntry::`scalar deleting destructor'(v2);
    }
  }
  return result;
}
