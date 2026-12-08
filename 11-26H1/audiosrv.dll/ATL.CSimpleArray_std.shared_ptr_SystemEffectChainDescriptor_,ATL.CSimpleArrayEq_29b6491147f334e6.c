/*
 * XREFs of ?RemoveAll@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAXXZ
 * Callers:
 *     ??1SystemEffectDescriptor@@QEAA@XZ
 *     ?GetSupportedConnectorModesInternal@EffectPack@@AEAAPEAVCAudioSignalProcessingModeArray@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@W4FXEnablementConsideration@@W4SED_RESOLVEOPT@@@Z
 *     ?ResolveAllOverridingChains@SystemEffectDescriptor@@QEAAJXZ
 *     _EffectPack::GetSupportedConnectorModesInternal_::_1_::dtor$17
 *     _SystemEffectDescriptor::ResolveAllOverridingChains_::_1_::dtor$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAll(
        PROPVARIANT *a1)
{
  LONG v2; // esi
  __int64 v3; // rbp
  volatile signed __int32 *v4; // rbx

  if ( *(_QWORD *)&a1->vt )
  {
    v2 = 0;
    if ( a1->lVal > 0 )
    {
      v3 = 0LL;
      do
      {
        v4 = *(volatile signed __int32 **)(*(_QWORD *)&a1->vt + v3 + 8);
        if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
          if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
          }
        }
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < a1->lVal );
    }
    free(*(void **)&a1->vt);
    *(_QWORD *)&a1->vt = 0LL;
    a1->hVal.QuadPart = 0LL;
  }
  else
  {
    a1->hVal.QuadPart = 0LL;
  }
}
