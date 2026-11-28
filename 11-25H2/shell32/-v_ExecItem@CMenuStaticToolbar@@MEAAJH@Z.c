/*
 * XREFs of ?v_ExecItem@CMenuStaticToolbar@@MEAAJH@Z @ 0x180580630
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180131298 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_ExecItem(HWND *this, int a2)
{
  WPARAM v2; // rdi
  __int64 result; // rax
  HWND v5; // rcx

  v2 = a2;
  result = CMenuStaticToolbar::CallCB((CMenuStaticToolbar *)this, a2, 4u, 0LL, 0LL);
  if ( (_DWORD)result )
  {
    v5 = this[37];
    if ( v5 )
    {
      PostMessageW(v5, 0x111u, v2, 0LL);
      return 0LL;
    }
  }
  return result;
}
