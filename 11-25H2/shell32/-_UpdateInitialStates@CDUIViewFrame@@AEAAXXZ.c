/*
 * XREFs of ?_UpdateInitialStates@CDUIViewFrame@@AEAAXXZ @ 0x18005017C
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18004EE10 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x180051580 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDUIViewFrame::_UpdateInitialStates(CDUIViewFrame *this)
{
  __int64 v2; // rcx
  DirectUI::Element *ListviewHostElement; // rax
  BOOL v4; // r8d
  void *ppvOut; // [rsp+20h] [rbp-238h] BYREF
  BOOL value; // [rsp+28h] [rbp-230h] BYREF
  WCHAR v7[264]; // [rsp+30h] [rbp-228h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         (IUnknown *)(((unsigned __int64)this + 56) & -(__int64)(this != 0LL)),
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    value = 0;
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      ListviewHostElement = CDUIViewFrame::_GetListviewHostElement(this);
      if ( ListviewHostElement )
        v4 = DirectUI::Element::GetLayoutPos(ListviewHostElement) == -3;
      else
        v4 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v4);
    }
    v2 = *((_QWORD *)this + 33);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(__int64, WCHAR *, __int64))(*(_QWORD *)v2 + 40LL))(v2, v7, 260LL) >= 0 )
        PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
}
