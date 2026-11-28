/*
 * XREFs of _lambda_0e543a40b77327370941c6a7d4d886a1_::_lambda_0e543a40b77327370941c6a7d4d886a1_ @ 0x180119060
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124640 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_0e543a40b77327370941c6a7d4d886a1_::_lambda_0e543a40b77327370941c6a7d4d886a1_(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _OWORD *a4)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a3;
  result = a1;
  *(_QWORD *)a3 = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  *(_BYTE *)(a3 + 8) = 1;
  *(_OWORD *)(a1 + 24) = *a4;
  return result;
}
