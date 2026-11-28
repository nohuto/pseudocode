/*
 * XREFs of _lambda_be78f9064c4d72fb5d5e93aa094153d7_::_lambda_be78f9064c4d72fb5d5e93aa094153d7_ @ 0x180170D1C
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017B8F0 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_be78f9064c4d72fb5d5e93aa094153d7_::_lambda_be78f9064c4d72fb5d5e93aa094153d7_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = *a3;
  v6 = *a4;
  *(_QWORD *)a1 = a2;
  v7 = (__int64 *)(a1 + 16);
  *v7 = v6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v7);
  *(_BYTE *)(a1 + 32) = 0;
  v8 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a1 + 24) = v8;
  result = a1;
  *((_BYTE *)a5 + 8) = 1;
  return result;
}
