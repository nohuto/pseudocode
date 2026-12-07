/*
 * XREFs of ?DestroyFacade@FacadeWindow@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyDesktopThumbnail@FacadeWindow@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FacadeWindow::DestroyFacade(FacadeWindow *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 26) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        126LL,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
        (const char *)(unsigned int)v2);
      return v3;
    }
    *((_DWORD *)this + 26) = 0;
  }
  DestroyWindow(*((HWND *)this + 4));
  FacadeWindow::DestroyDesktopThumbnail(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  return 0LL;
}
