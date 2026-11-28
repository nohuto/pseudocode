/*
 * XREFs of _lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_ @ 0x180119EBC
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124640 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$1 @ 0x18027FDB0 (_SystemSettings--Personalization--BackgroundChooseFit--SetValue_--_1_--dtor$1.c)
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
