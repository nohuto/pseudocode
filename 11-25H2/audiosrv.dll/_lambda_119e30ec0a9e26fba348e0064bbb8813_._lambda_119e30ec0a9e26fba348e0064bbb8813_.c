/*
 * XREFs of _lambda_119e30ec0a9e26fba348e0064bbb8813_::_lambda_119e30ec0a9e26fba348e0064bbb8813_
 * Callers:
 *     ?OnMfxDiscoveryEffectsChanged@CAudioResourceManager@@UEAAJPEBGU_GUID@@@Z
 * Callees:
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_119e30ec0a9e26fba348e0064bbb8813_::_lambda_119e30ec0a9e26fba348e0064bbb8813_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _OWORD *v3; // r9
  __int64 v4; // r10
  __int64 result; // rax

  *a1 = a2;
  std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(a1 + 1, a3);
  result = v4;
  *(_OWORD *)(v4 + 24) = *v3;
  return result;
}
