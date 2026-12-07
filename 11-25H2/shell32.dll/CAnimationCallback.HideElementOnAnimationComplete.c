/*
 * XREFs of ?HideElementOnAnimationComplete@CAnimationCallback@@QEAAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_FadeOut@CControlPanelNavModuleInner@@AEAAXPEAVElement@DirectUI@@HPEAVCAnimationCallback@@@Z
 * Callees:
 *     ??$SafeRelease@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationCallback::HideElementOnAnimationComplete(
        CAnimationCallback *this,
        struct DirectUI::Element *a2)
{
  __int64 *v2; // rsi
  struct DirectUI::Element *v4; // rbx
  unsigned int v6; // r14d
  __int64 v7; // rcx
  __int64 DisplayNode; // rax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)((char *)this + 16);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 2);
  v6 = -2147467259;
  SafeRelease<DirectUI::Element>((__int64 *)this + 2);
  *v2 = (__int64)a2;
  DirectUI::Element::AddRef((__int64)a2);
  if ( v4 != a2 )
  {
    v7 = *v2;
    *((_BYTE *)this + 24) = 0;
    DirectUI::Element::AddListener(v7, (__int64)this + 8);
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(*v2);
  if ( DisplayNode
    && (unsigned int)GetGadgetAnimation(
                       DisplayNode,
                       1LL,
                       (__int64)&GUID_7aace668_81eb_48d7_8734_267c83ff6dff,
                       (__int64)&v10,
                       0LL) )
  {
    (*(void (__fastcall **)(__int64, CAnimationCallback *))(*(_QWORD *)v10 + 48LL))(v10, this);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return 0;
  }
  return v6;
}
