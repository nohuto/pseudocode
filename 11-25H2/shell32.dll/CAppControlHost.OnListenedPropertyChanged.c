/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlHost@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateSize@CAppControlHost@@UEAAJXZ
 */

void __fastcall CAppControlHost::OnListenedPropertyChanged(
        CAppControlHost *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  if ( DirectUI::Element::GetRoot((__int64)this - 328)
    && !(unsigned __int8)DirectUI::Value::IsEqual((__int64)a5, (__int64)a6)
    && a3 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::FontSizeProp()
    && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    CAppControlHost::InvalidateSize((CAppControlHost *)((char *)this - 8));
  }
}
