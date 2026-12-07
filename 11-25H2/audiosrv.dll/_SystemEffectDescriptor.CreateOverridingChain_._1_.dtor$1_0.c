/*
 * XREFs of _SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor$1_0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall SystemEffectDescriptor::CreateOverridingChain_::_1_::dtor_1_0(__int64 a1, __int64 a2)
{
  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAll((_DWORD *)(a2 + 72));
}
