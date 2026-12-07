/*
 * XREFs of ??$_Construct_in_place@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@AEBV123@@std@@YAXAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@AEBV123@@Z
 * Callers:
 *     ?GetAllStreamGroups@CDeviceGraphObjectsStore@@UEAAJAEAV?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?GetConnectedStreamGroups@CDeviceGraphObjectsStore@@UEAAJAEAV?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     ?GetOffloadStreamGroups@CDeviceGraphObjectsStore@@UEAAJAEAV?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@@Z
 *     _lambda_0e41d75607236968788bdd59460e85d3_::operator()
 *     _lambda_44fd5c58d02accc22ae075b126dea950_::operator()
 *     _lambda_be69e1ba3195fa9d17e767510f2d9f3f_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::WRL::ComPtr<ISaDeviceProxy>,Microsoft::WRL::ComPtr<ISaDeviceProxy> const &>(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  return Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
}
