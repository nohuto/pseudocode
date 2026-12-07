/*
 * XREFs of ?OnListenedPropertyChanged@CDUISizerElement@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustTargetSize@CDUISizerElement@@AEAAJXZ
 *     ?_ReadVisibleFromPropBag@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_Render@CDUISizerElement@@AEAAJXZ
 *     ?GetGrowTargetFirst@CDUISizerElement@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDUISizerElement::OnListenedPropertyChanged(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  CDUISizerElement *v10; // rdi
  IUnknown *v11; // rcx
  int v12; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( this[10] )
  {
    v10 = (CDUISizerElement *)(this - 29);
    if ( DirectUI::Element::GetRoot((__int64)(this - 29)) )
    {
      if ( !(unsigned __int8)DirectUI::Value::IsEqual((__int64)a5, (__int64)a6)
        && a3 == DirectUI::Element::ExtentProp()
        && (*((_DWORD *)a3 + 2) & 3) == a4
        && (a2 == this[10] || this[11] && a2 == this[11]) )
      {
        if ( (v14 = 0, a2 != this[10])
          || !CDUISizerElement::GetGrowTargetFirst(v10)
          || CDUISizerElement::_ReadVisibleFromPropBag(v10, &v14) < 0
          || !v14
          || (ppvOut = 0LL, (v11 = (IUnknown *)*(this - 2)) != 0LL)
          && IUnknown_QueryService(
               v11,
               &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
               &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
               &ppvOut) >= 0
          && (v12 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 32LL))(ppvOut),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
              v12)
          || (int)CDUISizerElement::_AdjustTargetSize((CDUISizerElement **)v10) >= 0 )
        {
          CDUISizerElement::_Render(v10);
        }
      }
    }
  }
}
