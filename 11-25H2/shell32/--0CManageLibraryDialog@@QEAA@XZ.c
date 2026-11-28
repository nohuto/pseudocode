/*
 * XREFs of ??0CManageLibraryDialog@@QEAA@XZ @ 0x18038AE24
 * Callers:
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x18038B230 (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 * Callees:
 *     <none>
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::CManageLibraryDialog(CManageLibraryDialog *this)
{
  CManageLibraryDialog *result; // rax

  DirectUI::HWNDElement::HWNDElement(this);
  *((_DWORD *)this + 160) = 1;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *(_QWORD *)this = &CManageLibraryDialog::`vftable';
  *((_QWORD *)this + 32) = &CManageLibraryDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 33) = &CManageLibraryDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 34) = &CManageLibraryDialog::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 35) = &CManageLibraryDialog::`vftable'{for `CSaveLocationPropertyBag'};
  result = this;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  *((_WORD *)this + 380) = 0;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  return result;
}
