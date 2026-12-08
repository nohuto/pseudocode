/*
 * XREFs of ??4?$shared_ptr@VEffectPack@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?RefreshStreamsOnDevice@CBtAudioResourceManagerBase@@IEAAJW4ReconnectSaDeviceOptions@1@@Z
 *     ?SetCurrentEffectPackInternal@CEndpointCharacteristics@@AEAAJAEAV?$shared_ptr@VEffectPack@@@std@@@Z
 *     _lambda_592c64fd643f68f5e867794631b287d8_::operator()
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall std::shared_ptr<EffectPack>::operator=(_RTL_CRITICAL_SECTION *a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rbx

  v2 = a2[1];
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  }
  v5 = a2[1];
  a1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*a2;
  v6 = *(volatile signed __int32 **)&a1->LockCount;
  *(_QWORD *)&a1->LockCount = v5;
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  return &a1->DebugInfo;
}
