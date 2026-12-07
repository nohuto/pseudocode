/*
 * XREFs of ?UnsubscribeFromServices@COverrideScaling@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COverrideScaling::UnsubscribeFromServices(COverrideScaling *this, struct IServiceProvider *a2)
{
  if ( *((_DWORD *)this + 32) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
  }
  return 0LL;
}
