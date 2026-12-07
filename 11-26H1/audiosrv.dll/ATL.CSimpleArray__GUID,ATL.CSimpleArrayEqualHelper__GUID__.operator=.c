/*
 * XREFs of ??4?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?CreateOverridingChain@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@V?$function@$$A6AJPEAVSystemEffectDescriptor@@PEAVSystemEffectChainDescriptor@@@Z@std@@@Z
 *     ?GetAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?GetDefaultEffectChainClsids@SystemEffectDescriptor@@QEAAJAEAVCAudioSignalProcessingModeArray@@PEAIPEAPEAU_GUID@@@Z
 *     ?GetDelayedAECInsertionPolicy@EffectPolicy@@SAJPEAVEffectPack@@PEAUIPropertyStore@@PEAVSystemEffectDescriptor@@U_GUID@@PEAW4INBOX_AEC_INSERTION_POLICY@@AEAU_AEC_POLICY_RESULTS@@@Z
 *     ?UpdateEffectsInOverridingChain@SystemEffectDescriptor@@QEAAJPEAVSystemEffectChainDescriptor@@IPEBU_GUID@@W4SED_APOPLACEMENT@@W4ConnectorSupportsMode@@@Z
 * Callees:
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?RemoveAt@?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAHH@Z
 */

__int64 __fastcall ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator=(__int64 a1, __int64 *a2)
{
  int v2; // edi
  void *v5; // rcx
  void *v6; // rax
  int v7; // eax
  int v8; // ebp
  __int64 v9; // r14
  int v10; // edi
  __int64 v11; // r15
  unsigned int v12; // edi
  __int64 v13; // rax
  _OWORD *v14; // rdx
  bool v16; // sf

  v2 = *(_DWORD *)(a1 + 8);
  if ( v2 == *((_DWORD *)a2 + 2) )
  {
    while ( v2 > 0 )
    {
      ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::RemoveAt(a1, --v2);
    }
  }
  else
  {
    v5 = *(void **)a1;
    if ( v5 )
    {
      free(v5);
      *(_QWORD *)a1 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = 0LL;
    v6 = calloc(*((int *)a2 + 2), 0x10uLL);
    *(_QWORD *)a1 = v6;
    if ( v6 )
    {
      *(_DWORD *)(a1 + 12) = *((_DWORD *)a2 + 2);
    }
  }
  v7 = *((_DWORD *)a2 + 2);
  v8 = 0;
  if ( v7 > 0 )
  {
    v9 = 0LL;
    do
    {
      if ( v9 < 0 || v8 >= v7 )
      {
        ATL::_AtlRaiseException(0xC000008C);
        JUMPOUT(0x18000B4C3LL);
      }
      v10 = *(_DWORD *)(a1 + 8);
      v11 = *a2;
      if ( v10 != *(_DWORD *)(a1 + 12) )
      {
        goto LABEL_16;
      }
      if ( *(_DWORD *)(a1 + 12) )
      {
        v16 = (v10 & 0x40000000) != 0;
        v12 = 2 * v10;
        if ( v16 )
        {
          goto LABEL_19;
        }
      }
      else
      {
        v12 = 1;
      }
      if ( v12 <= 0x7FFFFFFuLL )
      {
        v13 = _o__recalloc(*(_QWORD *)a1, v12, 16LL);
        if ( v13 )
        {
          *(_DWORD *)(a1 + 12) = v12;
          *(_QWORD *)a1 = v13;
LABEL_16:
          v14 = (_OWORD *)(*(_QWORD *)a1 + 16LL * *(int *)(a1 + 8));
          if ( v14 )
          {
            *v14 = *(_OWORD *)(v9 + v11);
          }
          ++*(_DWORD *)(a1 + 8);
        }
      }
LABEL_19:
      v7 = *((_DWORD *)a2 + 2);
      ++v8;
      v9 += 16LL;
    }
    while ( v8 < v7 );
  }
  return a1;
}
