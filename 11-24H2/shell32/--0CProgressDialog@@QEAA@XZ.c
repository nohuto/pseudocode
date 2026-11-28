/*
 * XREFs of ??0CProgressDialog@@QEAA@XZ @ 0x18037D170
 * Callers:
 *     CProgressDialog_CreateInstance @ 0x1803823F0 (CProgressDialog_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::CProgressDialog(CProgressDialog *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CProgressDialog *)((char *)this + 48));
  *(_DWORD *)(v1 + 160) = -1;
  *(_QWORD *)(v1 + 8) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *(_QWORD *)v1 = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *(_QWORD *)(v1 + 16) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *(_QWORD *)(v1 + 24) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *(_QWORD *)(v1 + 32) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *(_QWORD *)(v1 + 40) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *v2 = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 64) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  *(_DWORD *)(v1 + 72) = 1;
  *(_DWORD *)(v1 + 152) = 1;
  *(_DWORD *)(v1 + 172) = 0;
  *(_DWORD *)(v1 + 200) = 0;
  *(_QWORD *)(v1 + 80) = 0LL;
  return (CProgressDialog *)v1;
}
