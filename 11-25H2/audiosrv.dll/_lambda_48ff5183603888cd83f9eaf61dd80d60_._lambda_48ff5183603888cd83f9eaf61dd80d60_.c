/*
 * XREFs of _lambda_48ff5183603888cd83f9eaf61dd80d60_::_lambda_48ff5183603888cd83f9eaf61dd80d60_
 * Callers:
 *     ?DecideVssEffectUsage@EffectPack@@AEAAJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_48ff5183603888cd83f9eaf61dd80d60_::_lambda_48ff5183603888cd83f9eaf61dd80d60_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = *a3;
  result = a1;
  *(_QWORD *)a1 = a2;
  return result;
}
