/*
 * XREFs of ??1CRibbonDeleteCommand@@UEAA@XZ @ 0x18012FC9C
 * Callers:
 *     ?Release@CRibbonDeleteCommand@@UEAAKXZ @ 0x18012FC10 (-Release@CRibbonDeleteCommand@@UEAAKXZ.c)
 *     ??_GCRibbonDeleteCommand@@UEAAPEAXI@Z @ 0x18012FC60 (--_GCRibbonDeleteCommand@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall CRibbonDeleteCommand::~CRibbonDeleteCommand(CRibbonDeleteCommand *this)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 5);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
