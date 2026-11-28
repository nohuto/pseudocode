/*
 * XREFs of ??1CManageLibraryDialog@@UEAA@XZ @ 0x1803834DC
 * Callers:
 *     ??_ECManageLibraryDialog@@UEAAPEAXI@Z @ 0x1803836B0 (--_ECManageLibraryDialog@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CManageLibraryLocationBase@@MEAA@XZ @ 0x1803835B0 (--1CManageLibraryLocationBase@@MEAA@XZ.c)
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803849F0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 */

void __fastcall CManageLibraryDialog::~CManageLibraryDialog(CManageLibraryDialog *this)
{
  CManageLibraryLocationBase *v2; // rdi
  __int64 v3; // rax

  *(_QWORD *)this = &CManageLibraryDialog::`vftable';
  v2 = (CManageLibraryDialog *)((char *)this + 256);
  *((_QWORD *)this + 32) = &CManageLibraryDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 33) = &CManageLibraryDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 34) = &CManageLibraryDialog::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 35) = &CManageLibraryDialog::`vftable'{for `CSaveLocationPropertyBag'};
  v3 = *((_QWORD *)this + 92);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 4) = 1;
    CGetSupportStatusTask::Release(*((CGetSupportStatusTask **)this + 92));
  }
  CoTaskMemFree(*((LPVOID *)this + 93));
  CoTaskMemFree(*((LPVOID *)this + 94));
  if ( *((_BYTE *)this + 761) )
    DisableTextScalingForCurrentProcess();
  CManageLibraryLocationBase::~CManageLibraryLocationBase(v2);
  DirectUI::HWNDElement::~HWNDElement(this);
}
