/*
 * XREFs of _lambda_940fbba7b5027e80c472a6740593c26c_::__lambda_940fbba7b5027e80c472a6740593c26c_ @ 0x180171A34
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017BB00 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$1 @ 0x1802D98B3 (_SystemSettings--Personalization--BackgroundChooseFit--SetValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_940fbba7b5027e80c472a6740593c26c_::__lambda_940fbba7b5027e80c472a6740593c26c_(__int64 a1)
{
  HRESULT result; // eax

  result = WindowsDeleteString(*(HSTRING *)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
