/*
 * XREFs of ?OnListenedPropertyChanged@CControlPanelCategoryModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 */

void __fastcall CControlPanelCategoryModuleInner::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  _DWORD *Size; // rbx
  _QWORD *v8; // rax

  if ( this[19] == a2 && DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::ExtentProp) )
  {
    Size = (_DWORD *)DirectUI::Value::GetSize((__int64)a5);
    if ( *Size != *(_DWORD *)DirectUI::Value::GetSize((__int64)a6) )
    {
      v8 = wil::details::heap_allocator::allocate(0x20uLL);
      if ( v8 )
      {
        v8[1] = 0LL;
      }
      *v8 = this - 33;
      v8[1] = AddElementsUID;
      DirectUI::Element::_PostEvent((__int64)(this - 33), (__int64)v8, 33784LL);
    }
  }
}
