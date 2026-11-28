/*
 * XREFs of ??1?$CEnumAny@UIEnumExplorerCommand@@PEAUIExplorerCommand@@@@UEAA@XZ @ 0x180231440
 * Callers:
 *     _CEnumExplorerCommandOnEnumUICommand::CreateInstance_::_1_::dtor$2 @ 0x180607408 (_CEnumExplorerCommandOnEnumUICommand--CreateInstance_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void **__fastcall CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::~CEnumAny<IEnumExplorerCommand,IExplorerCommand *>(
        _QWORD *a1)
{
  void **result; // rax

  result = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  *a1 = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
  return result;
}
