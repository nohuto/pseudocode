/*
 * XREFs of winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___
 * Callers:
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall winrt::impl::make_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::MenuItem_winrt::WindowsUdk::UI::MenuItemInvokedArgs___lambda_190ccd1a8be9aac816201cee4203407b___(
        _QWORD *a1,
        __int64 a2)
{
  char *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rax

  v4 = (char *)operator new(72LL);
  *((_DWORD *)v4 + 2) = 1;
  *((_QWORD *)v4 + 2) = *(_QWORD *)a2;
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *((_QWORD *)v4 + 3) = v5;
  *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v4 + 4);
  *(_OWORD *)(v4 + 40) = *(_OWORD *)(a2 + 24);
  v6 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  *((_QWORD *)v4 + 7) = v6;
  LODWORD(v6) = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a2 + 48) = -1;
  *((_DWORD *)v4 + 16) = v6;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *a1 = v4;
  *(_QWORD *)v4 = off_1807C0D98;
  return a1;
}
