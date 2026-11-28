/*
 * XREFs of ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18028ABD0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1803A5AF0 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v3; // rcx
  int result; // eax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 2);
  result = -2147467259;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IEnumExplorerCommand **))this + 2))(
               *((_QWORD *)this + 2),
               &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
               a2);
    if ( result < 0 )
      return CEnumExplorerCommandOnEnumUICommand::CreateInstance(*((struct IEnumUICommand **)this + 2), a2);
  }
  return result;
}
