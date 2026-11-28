/*
 * XREFs of ?Release@CExplorerCommandOnUICommand@@UEAAKXZ @ 0x1801905B0
 * Callers:
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z @ 0x1801904EC (-CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z.c)
 *     ?Release@CExplorerCommandOnUICommand@@W7EAAKXZ @ 0x18039F000 (-Release@CExplorerCommandOnUICommand@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ @ 0x18039F010 (-Release@CExplorerCommandOnUICommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CExplorerCommandOnUICommand::Release(CExplorerCommandOnUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 4);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
