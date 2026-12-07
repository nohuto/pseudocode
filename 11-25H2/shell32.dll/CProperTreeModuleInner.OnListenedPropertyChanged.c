/*
 * XREFs of ?OnListenedPropertyChanged@CProperTreeModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 */

void __fastcall CProperTreeModuleInner::OnListenedPropertyChanged(
        CProperTreeModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  CProperTreeModuleInner *v8; // rbx

  if ( *((_QWORD *)this + 2) )
  {
    v8 = (CProperTreeModuleInner *)((char *)this - 232);
    if ( a2 == (CProperTreeModuleInner *)((char *)this - 232)
      && !(unsigned __int8)DirectUI::Value::IsEqual((__int64)a5, (__int64)a6)
      && a3 == DirectUI::Element::ExtentProp()
      && (*((_DWORD *)a3 + 2) & 3) == a4 )
    {
      CProperTreeModuleInner::_UpdateButton(v8);
    }
  }
}
