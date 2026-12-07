/*
 * XREFs of _dynamic_initializer_for__BlockIdle__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Buy_nonzero@?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@AEAAX_K@Z
 *     atexit
 */

int dynamic_initializer_for__BlockIdle__()
{
  __int64 v0; // rcx

  std::vector<Windows::UI::Color>::_Buy_nonzero(&BlockIdle, 1uLL);
  v0 = BlockIdle;
  *(_DWORD *)BlockIdle = 0;
  qword_18095BE80 = v0 + 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__BlockIdle__);
}
