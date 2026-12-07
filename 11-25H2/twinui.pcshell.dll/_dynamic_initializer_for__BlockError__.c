/*
 * XREFs of _dynamic_initializer_for__BlockError__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buy_nonzero@?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@AEAAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__BlockError__()
{
  __int64 v0; // rcx

  std::vector<Windows::UI::Color>::_Buy_nonzero(&BlockError, 1uLL);
  v0 = BlockError;
  *(_DWORD *)BlockError = 0xFFFF;
  qword_18095BE68 = v0 + 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__BlockError__);
}
