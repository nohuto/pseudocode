/*
 * XREFs of ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1801BEEC0
 * Callers:
 *     ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1801BED60 (-get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumUICommand **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0;
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
  }
  else
  {
    v3 = -2147467259;
  }
  result = v3;
  *a2 = (struct IEnumUICommand *)*((_QWORD *)this + 3);
  return result;
}
