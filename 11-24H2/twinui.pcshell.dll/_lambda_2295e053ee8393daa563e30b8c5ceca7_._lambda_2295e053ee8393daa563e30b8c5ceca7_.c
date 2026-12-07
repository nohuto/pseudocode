/*
 * XREFs of _lambda_2295e053ee8393daa563e30b8c5ceca7_::_lambda_2295e053ee8393daa563e30b8c5ceca7_
 * Callers:
 *     ?OnVisibilityRevokedChanged@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_2295e053ee8393daa563e30b8c5ceca7_::_lambda_2295e053ee8393daa563e30b8c5ceca7_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 24) = a5;
  result = a1;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = a4;
  return result;
}
