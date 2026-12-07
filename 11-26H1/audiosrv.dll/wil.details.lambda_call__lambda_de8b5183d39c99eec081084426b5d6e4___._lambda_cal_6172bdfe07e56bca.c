/*
 * XREFs of wil::details::lambda_call__lambda_de8b5183d39c99eec081084426b5d6e4___::_lambda_call__lambda_de8b5183d39c99eec081084426b5d6e4___
 * Callers:
 *     ?SwitchStreamGroupsToNewSaDevice@CAudioResourceManager@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAUIDeviceGraphObjectsStore@@PEAUtWAVEFORMATEX@@2_JAEAV?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Z
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$7
 * Callees:
 *     _lambda_1b489c2850c4fca099bb5949b586d6bd_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_de8b5183d39c99eec081084426b5d6e4___::_lambda_call__lambda_de8b5183d39c99eec081084426b5d6e4___(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v2[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    v2[0] = *(_QWORD *)a1;
    v2[1] = *(_QWORD *)(a1 + 8);
    v2[2] = *(_QWORD *)(a1 + 16);
    v2[3] = *(_QWORD *)(a1 + 24);
    v2[4] = *(_QWORD *)(a1 + 32);
    return lambda_1b489c2850c4fca099bb5949b586d6bd_::operator()((__int64)v2);
  }
  return result;
}
