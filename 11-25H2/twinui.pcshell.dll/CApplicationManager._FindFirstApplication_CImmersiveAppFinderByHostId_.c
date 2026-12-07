/*
 * XREFs of ??$_FindFirstApplication@VCImmersiveAppFinderByHostId@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHostId@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 * Callers:
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?ForgetApplicationByHostId@CApplicationManager@@UEAAJPEBG_K@Z
 * Callees:
 *     ??$FindEx@VCImmersiveAppFinderByHostId@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByHostId@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHostId>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        ...)
{
  _QWORD *v4; // rdi
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-18h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  if ( a3 )
  {
    *a3 = 0LL;
  }
  v8 = 0LL;
  v4 = (_QWORD *)(a1 + 632);
  v7 = 0LL;
  result = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByHostId>(
             (_QWORD *)(a1 + 632),
             a2,
             &v7,
             (unsigned __int64 *)va,
             v6);
  if ( (int)result >= 0 )
  {
    if ( a3 )
    {
      return (***(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(*v4 + 8 * v8))(
               *(_QWORD *)(*v4 + 8 * v8),
               &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
               a3);
    }
  }
  return result;
}
