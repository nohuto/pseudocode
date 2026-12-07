/*
 * XREFs of ??$AddOrUpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DMatrix@@@Z
 * Callers:
 *     ?ProcessSetPropertyValue@CPropertySet@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBXI@Z
 * Callees:
 *     ??$AddProperty@UD2DMatrix@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@IW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DMatrix@@@Z
 *     ??$UpdateProperty@UD2DMatrix@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::AddOrUpdateProperty<D2DMatrix>(__int64 a1, __int64 a2, unsigned int *a3)
{
  signed __int32 updated; // eax
  unsigned int v4; // ebx
  unsigned int v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a2 + 20) )
  {
    updated = CPropertySet::AddProperty<D2DMatrix>(
                a1,
                *(_DWORD *)(a2 + 8),
                *(_DWORD *)(a2 + 12),
                *(_DWORD *)(a2 + 16),
                a3);
    v4 = updated;
    if ( updated >= 0 )
    {
      return 0;
    }
    v7 = 328;
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, v7, 0LL);
    return v4;
  }
  v6 = *(_DWORD *)(a2 + 8);
  if ( v6 >= *(_DWORD *)(a1 + 112) )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( *(_DWORD *)(a2 + 12) != (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 8LL * v6 + 4) & 0x1FFFFFFF) )
  {
    v4 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x14Fu, 0LL);
    return v4;
  }
  updated = CPropertySet::UpdateProperty<D2DMatrix>(a1, *(_DWORD *)(a2 + 8), *(_DWORD *)(a2 + 16), a3);
  v4 = updated;
  if ( updated < 0 )
  {
    v7 = 338;
    goto LABEL_12;
  }
  return 0;
}
