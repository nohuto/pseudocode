/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg__
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void std::_dynamic_atexit_destructor_for___Fac_tidy_reg__()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax
  _QWORD **v1; // rbx

  while ( 1 )
  {
    v1 = (_QWORD **)qword_180180460;
    if ( !qword_180180460 )
    {
      break;
    }
    qword_180180460 = *(void **)qword_180180460;
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(_QWORD *))(*v1[1] + 16LL))(v1[1]);
    if ( v0 )
    {
      (**v0)(v0, 1LL);
    }
    operator delete((__int64)v1);
  }
}
