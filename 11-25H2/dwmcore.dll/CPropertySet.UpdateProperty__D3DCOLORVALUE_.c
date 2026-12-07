/*
 * XREFs of ??$UpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBU_D3DCOLORVALUE@@@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DMatrix@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEAUD2DMatrix@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJIIPEBX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::UpdateProperty<_D3DCOLORVALUE>(CPropertySet *this, unsigned int a2, int a3, int *a4)
{
  char *v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 >= *((_DWORD *)this + 28) )
  {
    goto LABEL_7;
  }
  v7 = (char *)this + 88;
  if ( a2 >= *((_DWORD *)v7 + 6) )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( *(_DWORD *)(*(_QWORD *)v7 + 8LL * a2) == a3 )
  {
    *(_OWORD *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DMatrix>(
                 (__int64)v7,
                 a2) = *(_OWORD *)a4;
    v8 = CPropertySet::PropertyUpdated(this, a2, 2, a4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      return 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x19Fu, 0LL);
    }
  }
  else
  {
LABEL_7:
    v9 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x198u, 0LL);
  }
  return v9;
}
