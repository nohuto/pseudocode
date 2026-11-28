/*
 * XREFs of ??0CShellFolderViewOC@@IEAA@XZ @ 0x1804D54B0
 * Callers:
 *     ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804D52D8 (--0-$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804D53BC (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0?$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ @ 0x180407C20 (--0-$IObjectSafetyImpl@VCShellFolderViewOC@@$00@ATL@@QEAA@XZ.c)
 *     ??0CDViewEvents@@QEAA@PEAVCShellFolderViewOC@@@Z @ 0x1804D5494 (--0CDViewEvents@@QEAA@PEAVCShellFolderViewOC@@@Z.c)
 */

CShellFolderViewOC *__fastcall CShellFolderViewOC::CShellFolderViewOC(CShellFolderViewOC *this)
{
  *((_DWORD *)this + 74) = 0;
  ATL::IObjectSafetyImpl<CShellFolderViewOC,1>::IObjectSafetyImpl<CShellFolderViewOC,1>((__int64)this + 16);
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  memset_0((char *)this + 64, 0, 0x70uLL);
  *((_QWORD *)this + 19) = (char *)this + 184;
  *((_DWORD *)this + 32) = 5080;
  *((_DWORD *)this + 33) = 5080;
  *((_QWORD *)this + 15) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = DefWindowProcW;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  CDViewEvents::CDViewEvents((CShellFolderViewOC *)((char *)this + 320), this);
  return this;
}
