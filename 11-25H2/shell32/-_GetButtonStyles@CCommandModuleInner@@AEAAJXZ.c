/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x1800BEDE4
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800BEC70 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800BE2D8 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800BE400 (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801248C8 (-Release@CValuePtr@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandModuleInner::_GetButtonStyles(void **this)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Value *Value; // rdi
  int v4; // ebx
  const unsigned __int16 *String; // rax
  DirectUI::Element *v6; // rax
  DirectUI::Value *v7; // rbx
  const unsigned __int16 *v8; // rdx
  DirectUI::Value *v10; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::Value *v11; // [rsp+60h] [rbp+18h]

  Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_180617668, 1, 0LL);
  v11 = Value;
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == Value )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
           this + 39,
           0x10uLL);
    if ( v4 >= 0 )
    {
      StringCchCopyNW((char *)this[39], 17LL, (char *)L"SplitButtonStyle", 0x10uLL);
      this[40] = (void *)16;
    }
  }
  else
  {
    String = DirectUI::Value::GetString(Value);
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)(this + 39),
           String,
           0xFFFFFFFFFFFFFFFFuLL);
  }
  if ( v4 >= 0 )
  {
    v6 = DirectUI::Element::GetParent((DirectUI::Element *)this);
    v7 = DirectUI::Element::GetValue(v6, (const struct DirectUI::PropertyInfo *)&off_1806374E8, 1, 0LL);
    v10 = 0LL;
    CValuePtr::Release((CValuePtr *)&v10);
    v10 = v7;
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v7 )
      v8 = L"TaskButtonStyle";
    else
      v8 = DirectUI::Value::GetString(v7);
    v4 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)(this + 42),
           v8,
           0xFFFFFFFFFFFFFFFFuLL);
    CValuePtr::Release((CValuePtr *)&v10);
  }
  if ( Value )
    DirectUI::Value::Release(Value);
  return (unsigned int)v4;
}
