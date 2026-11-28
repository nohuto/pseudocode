/*
 * XREFs of ?Notify@CProperTreeModuleInner@@UEAAJPEBG@Z @ 0x1801484F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18005DF68 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180157880 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
        return 0LL;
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
          PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 3), L"ProperTreeExpandoSizer_MaxxedOut", 1);
      }
      goto LABEL_10;
    }
  }
  return 0LL;
}
