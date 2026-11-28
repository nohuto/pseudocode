/*
 * XREFs of CreateCheckBoxImagelist @ 0x18057B8B8
 * Callers:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18040DF24 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18046D4BC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 (__fastcall *__fastcall CreateCheckBoxImagelist(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4))(_QWORD, const WCHAR *, __int64, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, const WCHAR *, __int64, _QWORD); // rax

  result = (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))qword_1807429D8;
  if ( qword_1807429D8 == -1 )
  {
    GetProcFromComCtl32(&qword_1807429D8, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))qword_1807429D8;
  }
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, const WCHAR *, __int64, _QWORD))result(0LL, L"Button", 3LL, a4);
  return result;
}
