/*
 * XREFs of _lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_(__int64 a1)
{
  HRESULT result; // eax

  result = WindowsDeleteString(*(HSTRING *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
