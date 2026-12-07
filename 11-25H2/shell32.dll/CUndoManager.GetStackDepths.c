/*
 * XREFs of ?GetStackDepths@CUndoManager@@UEAAJPEAK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::GetStackDepths(CUndoManager *this, unsigned int *a2, unsigned int *a3)
{
  __int64 result; // rax
  __int64 v6; // r11
  unsigned int *v7; // rdx
  unsigned int v8; // r8d
  unsigned int *v9; // rcx
  unsigned int v10; // ecx

  result = 0LL;
  *a2 = 0;
  *a3 = 0;
  v6 = *((_QWORD *)this + 25);
  if ( v6 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v6 + 176LL))(
             *((_QWORD *)this + 25),
             a2,
             a3,
             a3);
  }
  v7 = (unsigned int *)*((_QWORD *)this + 10);
  if ( v7 )
  {
    v8 = *v7;
  }
  else
  {
    v8 = 0;
  }
  *a2 = v8;
  v9 = (unsigned int *)*((_QWORD *)this + 21);
  if ( v9 )
  {
    v10 = *v9;
  }
  else
  {
    v10 = 0;
  }
  *a3 = v10;
  return result;
}
