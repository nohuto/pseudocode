/*
 * XREFs of ?_CreateAttributeProgressDlg@CFilePropSheetPage@@IEAAHXZ @ 0x180489CB4
 * Callers:
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038937C (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18038952C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1803E93FC (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z @ 0x1802757B4 (-CProgressDialog_Create@@YAPEAUIProgressDialog@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilePropSheetPage::_CreateAttributeProgressDlg(CFilePropSheetPage *this)
{
  __int64 result; // rax
  WCHAR Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  result = (__int64)CProgressDialog_Create(0x711Eu);
  *((_QWORD *)this + 6) = result;
  if ( result )
  {
    LoadStringW(g_hinst, 0x7120u, Buffer, 260);
    (*(void (__fastcall **)(_QWORD, __int64, WCHAR *))(**((_QWORD **)this + 6) + 80LL))(
      *((_QWORD *)this + 6),
      1LL,
      Buffer);
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
      *((_QWORD *)this + 6),
      *((_QWORD *)this + 171),
      0LL,
      2LL,
      0LL);
    return 1LL;
  }
  return result;
}
