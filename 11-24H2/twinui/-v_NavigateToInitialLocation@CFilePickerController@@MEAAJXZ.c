/*
 * XREFs of ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x1802C06E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BD030 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_ShouldShowAppList@CFilePickerController@@AEAA_NXZ @ 0x1800CFE6C (-_ShouldShowAppList@CFilePickerController@@AEAA_NXZ.c)
 *     ?IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ @ 0x18010F8CC (-IsFileUpdaterWithoutUI@CFilePickerController@@AEAA_NXZ.c)
 *     ?_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z @ 0x1802B16E8 (-_GetCurrentFallbackLocation@CPickerController@@IEAAJPEAPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_NavigateToInitialLocation(CFilePickerController *this)
{
  _BYTE *v2; // r14
  __int64 *v3; // rsi
  _QWORD *v4; // rdi
  int v5; // eax
  int CurrentFallbackLocation; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IShellItem *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (char *)this + 267;
  *((_BYTE *)this + 267) = 1;
  v3 = (__int64 *)((char *)this + 144);
  if ( *((_QWORD *)this + 18) )
  {
    v4 = (_QWORD *)((char *)this + 376);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (__int64 *)this + 47,
      (_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v3);
    if ( **((_DWORD **)this + 32) == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 129) + 24LL))(*((_QWORD *)this + 129), *v4);
      CurrentFallbackLocation = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v5);
        return (unsigned int)CurrentFallbackLocation;
      }
    }
    else
    {
      CurrentFallbackLocation = 0;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 1048)
      && CFilePickerController::_ShouldShowAppList((CFilePickerController *)((char *)this - 48)) )
    {
      *((_BYTE *)this + 268) = 1;
      (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 136LL))(this);
    }
    *((_BYTE *)this + 264) = 1;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    CurrentFallbackLocation = CPickerController::_GetCurrentFallbackLocation(this, &v9);
    v4 = (_QWORD *)((char *)this + 376);
    if ( CurrentFallbackLocation >= 0 )
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=((__int64 *)this + 47, &v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v9);
    v2 = (char *)this + 267;
  }
  if ( !CFilePickerController::IsFileUpdaterWithoutUI((CFilePickerController *)((char *)this - 48)) && *v4 )
    CurrentFallbackLocation = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 121) + 96LL))(*((_QWORD *)this + 121));
  *v2 = 0;
  return (unsigned int)CurrentFallbackLocation;
}
