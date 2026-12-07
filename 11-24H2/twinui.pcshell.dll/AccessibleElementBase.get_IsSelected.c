/*
 * XREFs of ?get_IsSelected@AccessibleElementBase@@UEAAJPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetElement@AccessibleElementBase@@IEAAJPEAPEAUIMultitaskingViewElement@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AccessibleElementBase::get_IsSelected(AccessibleElementBase *this, int *a2)
{
  AccessibleElementBase *v3; // rbx
  int Element; // ebx
  struct IMultitaskingViewElement *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = (AccessibleElementBase *)((char *)this - 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  Element = AccessibleElementBase::_GetElement(v3, &v6);
  if ( Element >= 0 )
  {
    *a2 = (*(unsigned __int8 (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)v6 + 344LL))(v6);
    Element = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return (unsigned int)Element;
}
