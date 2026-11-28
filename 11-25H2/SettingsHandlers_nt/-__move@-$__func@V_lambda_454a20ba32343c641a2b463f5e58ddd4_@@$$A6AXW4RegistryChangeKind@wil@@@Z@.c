/*
 * XREFs of ?__move@?$__func@V_lambda_454a20ba32343c641a2b463f5e58ddd4_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6AXW4RegistryChangeKind@wil@@@Z@23@@Z @ 0x18012CED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_454a20ba32343c641a2b463f5e58ddd4_,void (enum wil::RegistryChangeKind)>::__move(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  *a2 = &wistd::__function::__func<_lambda_454a20ba32343c641a2b463f5e58ddd4_,void (enum wil::RegistryChangeKind)>::`vftable';
  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  a2[1] = v2;
  result = *(_QWORD *)(a1 + 16);
  a2[2] = result;
  return result;
}
