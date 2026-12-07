/*
 * XREFs of ?RemoveModesFromOverridingChains@SystemEffectDescriptor@@AEAAXAEAVCAudioSignalProcessingModeArray@@@Z
 * Callers:
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?RemoveAt@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHH@Z
 *     ?RemoveAt@?$CSimpleArray@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@V?$CSimpleArrayEqualHelper@V?$shared_ptr@VSystemEffectChainDescriptor@@@std@@@ATL@@@ATL@@QEAAHH@Z
 */

void __fastcall SystemEffectDescriptor::RemoveModesFromOverridingChains(
        SystemEffectDescriptor *this,
        struct CAudioSignalProcessingModeArray *a2)
{
  int v2; // esi
  __int64 v5; // r14
  int v6; // ecx
  int v7; // edi
  __int64 v8; // r9
  int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rax
  int i; // edx
  _QWORD *v14; // r8
  __int64 v15; // rcx

  v2 = 0;
  if ( *((int *)this + 10) > 0 )
  {
    v5 = 0LL;
    do
    {
      v6 = *((_DWORD *)a2 + 2);
      if ( v6 > 0 )
      {
        v7 = 0;
        if ( v5 >= 0 )
        {
          while ( v2 < *((_DWORD *)this + 10) )
          {
            v8 = *(_QWORD *)(v5 + *((_QWORD *)this + 4));
            if ( v7 < 0 || v7 >= v6 )
            {
              ATL::_AtlRaiseException(0xC000008C);
              __debugbreak();
            }
            v12 = (_QWORD *)(*(_QWORD *)a2 + 16LL * v7);
            for ( i = 0; i < *(_DWORD *)(v8 + 8); ++i )
            {
              v14 = (_QWORD *)(*(_QWORD *)v8 + 16LL * i);
              v15 = *v14 - *v12;
              if ( *v14 == *v12 )
              {
                v15 = v14[1] - v12[1];
              }
              if ( !v15 )
              {
                if ( i != -1 )
                {
                  ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAt(v8, i);
                }
                break;
              }
            }
            v6 = *((_DWORD *)a2 + 2);
            if ( ++v7 >= v6 )
            {
              goto LABEL_9;
            }
          }
        }
        ATL::_AtlRaiseException(0xC000008C);
        __debugbreak();
      }
LABEL_9:
      ++v2;
      v5 += 16LL;
    }
    while ( v2 < *((_DWORD *)this + 10) );
  }
LABEL_10:
  v9 = 0;
  v10 = 0LL;
  v11 = 0LL;
  while ( v10 < *((int *)this + 10) )
  {
    if ( v11 < 0 )
    {
      ATL::_AtlRaiseException(0xC000008C);
      __debugbreak();
    }
    if ( !*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 4) + v11) + 8LL) )
    {
      ATL::CSimpleArray<std::shared_ptr<SystemEffectChainDescriptor>,ATL::CSimpleArrayEqualHelper<std::shared_ptr<SystemEffectChainDescriptor>>>::RemoveAt(
        (__int64)this + 32,
        v9);
      goto LABEL_10;
    }
    ++v9;
    ++v10;
    v11 += 16LL;
  }
}
