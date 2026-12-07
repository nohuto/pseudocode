/*
 * XREFs of ?Write@CCallbackPropertyBag@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCallbackPropertyBag::Write(
        CCallbackPropertyBag *this,
        void (__fastcall *a2)(char *, const unsigned __int16 *),
        struct tagVARIANT *a3)
{
  __int64 v5; // rcx
  int v6; // esi
  const unsigned __int16 *v7; // r8
  void (__fastcall *v8)(struct DirectUI::Element *, void (__fastcall *)(char *, const unsigned __int16 *), const unsigned __int16 *); // rax
  struct DirectUI::Element *v9; // rcx

  v5 = *((_QWORD *)this + 4);
  v6 = -2147467259;
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, void (__fastcall *)(char *, const unsigned __int16 *), struct tagVARIANT *))(*(_QWORD *)v5 + 32LL))(
           v5,
           a2,
           a3);
    if ( v6 >= 0 )
    {
      v8 = (void (__fastcall *)(struct DirectUI::Element *, void (__fastcall *)(char *, const unsigned __int16 *), const unsigned __int16 *))*((_QWORD *)this + 3);
      v9 = (struct DirectUI::Element *)*((_QWORD *)this + 2);
      if ( v8 == DUI_WalkIUnknownElements )
      {
        DUI_WalkIUnknownElements(v9, a2, v7);
      }
      else
      {
        ((void (__fastcall *)(struct DirectUI::Element *, _QWORD))v8)(v9, a2);
      }
    }
  }
  return (unsigned int)v6;
}
