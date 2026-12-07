/*
 * XREFs of ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CProperTreeModuleInner::Notify(CProperTreeModuleInner *this, const unsigned __int16 *a2)
{
  IPropertyBag *v5; // rcx
  CDUISizerElement *v6; // rcx
  int v7; // eax
  INT value; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 3) )
  {
    if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_Size") )
    {
      if ( StrCmpICW(a2, L"ProperTreeExpandoSizer_MaxxedOut") )
      {
        return 0LL;
      }
LABEL_10:
      CProperTreeModuleInner::_UpdateButton((CProperTreeModuleInner *)((char *)this - 224));
      return 0LL;
    }
    value = 0;
    v5 = (IPropertyBag *)*((_QWORD *)this + 3);
    if ( v5 && PSPropertyBag_ReadInt(v5, L"ProperTreeExpandoSizer_Size", &value) >= 0 )
    {
      v6 = (CDUISizerElement *)*((_QWORD *)this + 9);
      if ( v6 )
      {
        v7 = CDUISizerElement::_ComputeBoundedSize(v6, 0x7FFFFFFF);
        if ( value == v7 )
        {
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 3), L"ProperTreeExpandoSizer_MaxxedOut", 1);
        }
      }
      goto LABEL_10;
    }
  }
  return 0LL;
}
