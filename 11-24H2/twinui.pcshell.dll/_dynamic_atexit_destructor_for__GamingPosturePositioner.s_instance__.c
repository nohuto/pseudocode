/*
 * XREFs of _dynamic_atexit_destructor_for__GamingPosturePositioner::s_instance__
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 dynamic_atexit_destructor_for__GamingPosturePositioner::s_instance__()
{
  __int64 result; // rax

  if ( GamingPosturePositioner::s_instance )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)GamingPosturePositioner::s_instance + 16LL))(GamingPosturePositioner::s_instance);
  }
  return result;
}
