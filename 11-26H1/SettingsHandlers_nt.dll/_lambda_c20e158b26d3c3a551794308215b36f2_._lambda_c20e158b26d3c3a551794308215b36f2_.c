/*
 * XREFs of _lambda_c20e158b26d3c3a551794308215b36f2_::_lambda_c20e158b26d3c3a551794308215b36f2_
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_c20e158b26d3c3a551794308215b36f2_::_lambda_c20e158b26d3c3a551794308215b36f2_(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4,
        __int64 a5)
{
  RTL_SRWLOCK *v6; // rcx
  __int64 result; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = *a3;
  v6 = (RTL_SRWLOCK *)(a1 + 16);
  v6->Ptr = (PVOID)*a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)a5;
  result = a1;
  *(_QWORD *)a5 = 0LL;
  *(_BYTE *)(a1 + 32) = 0;
  *(_BYTE *)(a5 + 8) = 1;
  return result;
}
