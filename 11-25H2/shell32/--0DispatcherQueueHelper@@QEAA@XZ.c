/*
 * XREFs of ??0DispatcherQueueHelper@@QEAA@XZ @ 0x1800DE95C
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x18021A3D0 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z @ 0x1800DEB5C (-put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
DispatcherQueueHelper *__fastcall DispatcherQueueHelper::DispatcherQueueHelper(
        DispatcherQueueHelper *this,
        struct IUnknown *a2)
{
  void **v3; // rax
  HRESULT v4; // eax
  DispatcherQueueOptions options; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  *(_QWORD *)&options.dwSize = 0x20000000CLL;
  v3 = winrt::put_abi(this, a2);
  options.apartmentType = DQTAT_COM_NONE;
  v4 = CreateDispatcherQueueController(&options, v3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)v4,
      options.dwSize);
  return this;
}
