/*
 * XREFs of ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ
 * Callers:
 *     ?HasFocusIO@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HWND __fastcall CReadingPaneModuleHost::QueryWindowFocusFromPreviewer(CReadingPaneModuleHost *this)
{
  CRichPreviewThreadData **v1; // rcx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(CRichPreviewThreadData **, HWND *); // rax
  int v4; // eax
  HWND v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = (CRichPreviewThreadData **)*((_QWORD *)this + 41);
  v2 = 0LL;
  v6 = 0LL;
  if ( v1 )
  {
    v3 = (__int64 (__fastcall *)(CRichPreviewThreadData **, HWND *))*((_QWORD *)*v1 + 8);
    if ( v3 == CPreviewHost::QueryWindowFocus )
    {
      v4 = CPreviewHost::QueryWindowFocus(v1, &v6);
    }
    else
    {
      v4 = v3(v1, &v6);
    }
    if ( v4 >= 0 )
    {
      return v6;
    }
  }
  return (HWND)v2;
}
