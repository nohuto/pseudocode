/*
 * XREFs of ?PresentCancel@CFlipManager@@QEAAJ_K@Z
 * Callers:
 *     NtFlipObjectPresentCancel
 * Callees:
 *     ?GetNextEntry@PresentHistory@CFlipManager@@QEAAAEAUEntry@12@XZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipManager::PresentCancel(CFlipManager *this, __int64 a2)
{
  unsigned int v4; // edi
  _QWORD *Pool2; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  CFlipManager **v8; // rdx
  CFlipManager *v9; // rax
  __int64 Win32kImportTable; // rax
  CFlipManager::PresentHistory *v11; // rcx
  struct CFlipManager::PresentHistory::Entry *NextEntry; // rax

  v4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x28uLL, 'cpCF');
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = Pool2 + 1;
    v8 = (CFlipManager **)*((_QWORD *)this + 25);
    v7[1] = v7;
    *v7 = v7;
    *v6 = &CFlipPresentCancel::`vftable';
    v6[3] = *((_QWORD *)this + 29);
    v9 = (CFlipManager *)(v6 + 1);
    v6[4] = a2;
    if ( *v8 != (CFlipManager *)((char *)this + 192) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v9 = (char *)this + 192;
    v6[2] = v8;
    *v8 = v9;
    *((_QWORD *)this + 25) = v9;
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, __int64))(Win32kImportTable + 328))(*((unsigned int *)this + 92), a2);
    v11 = (CFlipManager::PresentHistory *)*((_QWORD *)this + 3);
    if ( v11 )
    {
      NextEntry = CFlipManager::PresentHistory::GetNextEntry(v11);
      *((_DWORD *)NextEntry + 10) = 11;
      *((_QWORD *)NextEntry + 2) = v6[3];
      *((_QWORD *)NextEntry + 4) = v6[4];
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}
