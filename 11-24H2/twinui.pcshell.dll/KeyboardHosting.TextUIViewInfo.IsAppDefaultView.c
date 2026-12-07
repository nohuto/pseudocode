/*
 * XREFs of ?IsAppDefaultView@TextUIViewInfo@KeyboardHosting@@QEAA_NXZ
 * Callers:
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?InitializeIds@TextUIViewInfo@KeyboardHosting@@QEAAXXZ
 *     ?OnUWPViewCreated@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardHosting::TextUIViewInfo::IsAppDefaultView(KeyboardHosting::TextUIViewInfo *this)
{
  HSTRING v1; // rcx
  const WCHAR *StringRawBuffer; // rax

  v1 = (HSTRING)*((_QWORD *)this + 2);
  if ( !v1 )
  {
    return 1;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v1, 0LL);
  return CompareStringOrdinal(StringRawBuffer, -1, L"Windows.Internal.ShellExperience.TopLevelApplication", -1, 1) == 2;
}
