/*
 * XREFs of _EffectPack::GetSupportedConnectorModesInternal_::_1_::dtor$17
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall EffectPack::GetSupportedConnectorModesInternal_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll((PROPVARIANT *)(a2 + 56));
}
