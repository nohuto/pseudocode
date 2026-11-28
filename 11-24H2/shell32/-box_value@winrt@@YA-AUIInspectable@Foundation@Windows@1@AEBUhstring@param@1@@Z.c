/*
 * XREFs of ?box_value@winrt@@YA?AUIInspectable@Foundation@Windows@1@AEBUhstring@param@1@@Z @ 0x180477690
 * Callers:
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x180474D1C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x1804750C0 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180476030 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180476520 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z @ 0x1804722AC (--0-$IReference@Uhstring@winrt@@@Foundation@Windows@winrt@@QEAA@AEBUhstring@3@@Z.c)
 */

struct IInspectable __fastcall winrt::box_value(winrt *this, const struct winrt::param::hstring *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  winrt *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v3 = winrt::Windows::Foundation::IReference<winrt::hstring>::IReference<winrt::hstring>((__int64 *)&v6, (__int64 *)a2);
  v4 = *v3;
  *v3 = 0LL;
  *(_QWORD *)this = v4;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
  return (struct IInspectable)this;
}
