/*
 * XREFs of ?OnNavigateAway@CDUISizerElement@@UEAAJXZ @ 0x180131BA0
 * Callers:
 *     ?DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180131AC0 (-DUI_SendNavigateAwayToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ @ 0x180131C14 (-_StopListening@CDUISizerElement@@AEAAXXZ.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180131C8C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 */

__int64 __fastcall CDUISizerElement::OnNavigateAway(CDUISizerElement *this)
{
  CDUISizerElement *v1; // rsi
  int v3; // edi
  IPropertyBag *v4; // rcx

  *((_DWORD *)this + 18) = 0;
  v1 = (CDUISizerElement *)((char *)this - 224);
  CDUISizerElement::_StopListening((CDUISizerElement *)((char *)this - 224));
  v3 = 0;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = CDUISizerElement::SaveToStream(v1);
    if ( v3 >= 0 )
    {
      v4 = (IPropertyBag *)*((_QWORD *)this + 2);
      if ( v4 )
        PSPropertyBag_WriteBOOL(v4, (LPCWSTR)this + 836, 0);
    }
  }
  return (unsigned int)v3;
}
