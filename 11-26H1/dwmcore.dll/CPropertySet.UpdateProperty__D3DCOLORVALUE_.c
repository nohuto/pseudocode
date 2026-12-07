/*
 * XREFs of ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBU_D3DCOLORVALUE@@@Z
 *     ?SetProperty@CPropertySet@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@IPEBX@Z
 */

__int64 __fastcall CPropertySet::UpdateProperty<_D3DCOLORVALUE>(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // ebx
  signed __int32 v11; // eax

  if ( a2 < *(_DWORD *)(a1 + 112) && (v5 = *(_QWORD *)(a1 + 88), *(_DWORD *)(v5 + 8LL * a2) == a3) )
  {
    v6 = *(_DWORD *)(v5 + 8LL * a2 + 4);
    v7 = *(_QWORD *)(a1 + 120);
    v8 = v6 & 0x1FFFFFFF;
    if ( *(float *)a4 == *(float *)(v8 + v7)
      && *(float *)(a4 + 4) == *(float *)(v8 + v7 + 4)
      && *(float *)(a4 + 8) == *(float *)(v8 + v7 + 8)
      && *(float *)(a4 + 12) == *(float *)(v8 + v7 + 12) )
    {
      return 0;
    }
    *(_OWORD *)(v8 + v7) = *(_OWORD *)a4;
    v11 = CPropertySet::PropertyUpdated(a1, a2, 2u, (unsigned int *)a4);
    v9 = v11;
    if ( v11 >= 0 )
    {
      return 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1A2u, 0LL);
    }
  }
  else
  {
    v9 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x199u, 0LL);
  }
  return v9;
}
