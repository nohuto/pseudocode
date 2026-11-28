/*
 * XREFs of _lambda_940fbba7b5027e80c472a6740593c26c_::_lambda_940fbba7b5027e80c472a6740593c26c_ @ 0x180170CEC
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BB00 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_940fbba7b5027e80c472a6740593c26c_::_lambda_940fbba7b5027e80c472a6740593c26c_(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        __int128 *a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int128 v6; // xmm0

  *(_QWORD *)a1 = *a2;
  v4 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(a1 + 8) = v4;
  result = a1;
  *((_BYTE *)a3 + 8) = 1;
  v6 = *a4;
  *(_BYTE *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 24) = v6;
  return result;
}
