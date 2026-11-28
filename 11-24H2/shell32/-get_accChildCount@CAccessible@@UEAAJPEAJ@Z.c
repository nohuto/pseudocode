/*
 * XREFs of ?get_accChildCount@CAccessible@@UEAAJPEAJ@Z @ 0x180563390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accChildCount(CAccessible *this, int *a2)
{
  int v5; // ebx
  int v6; // edx
  __int64 v7; // rcx

  *a2 = 0;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
    {
      v5 = SendMessageW(*(HWND *)(*((_QWORD *)this + 10) + 16LL), 0x418u, 0LL, 0LL);
      v6 = v5 + SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL);
      if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 9) )
        v6 = v5;
      *a2 = v6;
    }
    else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 4
           && ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
                 *((_QWORD *)this + 13),
                 *((unsigned int *)this + 31)) & 8) != 0 )
    {
      *a2 = 1;
    }
    return 0LL;
  }
  v7 = *((_QWORD *)this + 5);
  if ( !v7 )
    return 0LL;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
}
