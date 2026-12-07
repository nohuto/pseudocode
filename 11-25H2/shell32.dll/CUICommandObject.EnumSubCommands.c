/*
 * XREFs of ?EnumSubCommands@CUICommandObject@@UEAAJPEAPEAUIEnumUICommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::EnumSubCommands(CUICommandObject *this, struct IEnumUICommand **a2)
{
  return (*(__int64 (__fastcall **)(char *, struct IEnumUICommand **))(*((_QWORD *)this - 2) + 112LL))(
           (char *)this - 16,
           a2);
}
