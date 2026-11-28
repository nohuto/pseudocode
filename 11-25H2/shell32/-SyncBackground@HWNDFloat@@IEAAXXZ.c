/*
 * XREFs of ?SyncBackground@HWNDFloat@@IEAAXXZ @ 0x18012F610
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18012EA90 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x18012EE30 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z @ 0x18012F740 (-ColorAndBrushFromValue@HWNDFloat@@IEAAXPEAVValue@DirectUI@@PEAKPEAPEAUHBRUSH__@@@Z.c)
 */

void __fastcall HWNDFloat::SyncBackground(HWNDFloat *this)
{
  void *v2; // rcx
  struct DirectUI::Value *Value; // rbx
  struct DirectUI::Value *v4; // rbx

  if ( !DirectUI::Element::IsDestroyed(this) )
  {
    v2 = (void *)*((_QWORD *)this + 36);
    *((_DWORD *)this + 70) = 0;
    *((_DWORD *)this + 74) = 0;
    if ( v2 )
    {
      DeleteObject(v2);
      *((_QWORD *)this + 36) = 0LL;
    }
    Value = DirectUI::Element::GetValue(
              this,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    HWNDFloat::ColorAndBrushFromValue(this, Value, (unsigned int *)this + 70, (HBRUSH *)this + 36);
    DirectUI::Value::Release(Value);
    v4 = DirectUI::Element::GetValue(
           this,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ForegroundProp,
           2,
           0LL);
    HWNDFloat::ColorAndBrushFromValue(this, v4, (unsigned int *)this + 74, 0LL);
    DirectUI::Value::Release(v4);
    RedrawWindow(*((HWND *)this + 26), 0LL, 0LL, 0x81u);
  }
}
