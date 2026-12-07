/*
 * XREFs of ?stoul@std@@YAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?AddExtendedTopologyInfo@EndpointInfo@@QEAAJAEBV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@00@Z
 * Callees:
 *     <none>
 */

int __fastcall std::stoul(wchar_t *String, wchar_t *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( *((_QWORD *)String + 3) > 7uLL )
  {
    String = *(wchar_t **)String;
  }
  EndPtr = 0LL;
  *v3 = 0;
  result = wcstoul(String, &EndPtr, 10);
  if ( String == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoul argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoul argument out of range");
    __debugbreak();
  }
  return result;
}
