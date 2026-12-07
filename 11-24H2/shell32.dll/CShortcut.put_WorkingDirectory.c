/*
 * XREFs of ?put_WorkingDirectory@CShortcut@@UEAAJPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShortcut::put_WorkingDirectory(CShortcut *this, unsigned __int16 *a2)
{
  if ( *((_DWORD *)this + 4) )
  {
    return 2147942405LL;
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 10) + 72LL))(
             *((_QWORD *)this + 10),
             a2);
  }
}
