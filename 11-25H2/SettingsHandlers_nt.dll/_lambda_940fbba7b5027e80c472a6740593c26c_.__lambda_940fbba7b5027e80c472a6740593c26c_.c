/*
 * XREFs of _lambda_940fbba7b5027e80c472a6740593c26c_::__lambda_940fbba7b5027e80c472a6740593c26c_
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     _SystemSettings::Personalization::BackgroundChooseFit::SetValue_::_1_::dtor$1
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
