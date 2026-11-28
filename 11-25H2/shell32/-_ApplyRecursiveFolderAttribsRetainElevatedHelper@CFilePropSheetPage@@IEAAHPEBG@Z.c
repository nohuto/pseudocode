/*
 * XREFs of ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x180495318
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x180390DAC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x180494924 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFrameWorkItem@@UEAAKXZ @ 0x180178A40 (-Release@CFrameWorkItem@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??0CBaseTreeWalkerCB@@QEAA@XZ @ 0x1804945F8 (--0CBaseTreeWalkerCB@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HRESULT v4; // ebx
  void *v5; // rax
  CFrameWorkItem *v6; // rdi
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF

  v4 = -2147467259;
  v5 = operator new(0x18uLL);
  ppv = v5;
  v6 = (CFrameWorkItem *)v5;
  if ( v5 )
  {
    CBaseTreeWalkerCB::CBaseTreeWalkerCB((CBaseTreeWalkerCB *)v5);
    *((_QWORD *)v6 + 2) = this;
    *(_QWORD *)v6 = &CFolderAttribTreeWalker::`vftable';
    ppv = 0LL;
    v4 = CoCreateInstance(&CLSID_CShellTreeWalker, 0LL, 1u, &GUID_95ce8410_7027_11d1_b879_006008059382, &ppv);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, const unsigned __int16 *))(*(_QWORD *)ppv + 24LL))(ppv, 8LL, a2);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CFrameWorkItem::Release(v6);
  }
  return v4 >= 0;
}
