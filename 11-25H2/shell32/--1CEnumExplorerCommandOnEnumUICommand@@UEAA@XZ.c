/*
 * XREFs of ??1CEnumExplorerCommandOnEnumUICommand@@UEAA@XZ @ 0x18012CDDC
 * Callers:
 *     ??_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z @ 0x18012CDA0 (--_GCEnumExplorerCommandOnEnumUICommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CEnumExplorerCommandOnEnumUICommand::~CEnumExplorerCommandOnEnumUICommand(
        CEnumExplorerCommandOnEnumUICommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 2);
  *(_QWORD *)this = &CEnumAny<IEnumExplorerCommand,IExplorerCommand *>::`vftable';
}
