/*
 * XREFs of ??$UpdateProperty@UD2DVector2@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector2@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@UD2DVector2@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DVector2@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@IPEBX@Z
 */

__int64 __fastcall CPropertySet::UpdateProperty<D2DVector2>(__int64 a1, unsigned int a2, int a3, unsigned int *a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r8
  signed __int32 v7; // eax
  unsigned int v8; // ebx

  if ( a2 < *(_DWORD *)(a1 + 112) && (v4 = *(_QWORD *)(a1 + 88), *(_DWORD *)(v4 + 8LL * a2) == a3) )
  {
    v5 = *(_QWORD *)(a1 + 120);
    v6 = *(_DWORD *)(v4 + 8LL * a2 + 4) & 0x1FFFFFFF;
    if ( *(_QWORD *)a4 == *(_QWORD *)(v6 + v5) )
    {
      return 0;
    }
    *(_QWORD *)(v6 + v5) = *(_QWORD *)a4;
    v7 = CPropertySet::PropertyUpdated(a1, a2, 2u, a4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      return 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x1A2u, 0LL);
    }
  }
  else
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x199u, 0LL);
  }
  return v8;
}
