/*
 * XREFs of ??$UpdateProperty@UD2DVector3@@@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector3@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@UD2DVector3@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DVector3@@@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$GetPropertyValue@_N@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJIIPEBX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::UpdateProperty<D2DVector3>(CPropertySet *this, unsigned int a2, int a3, int *a4)
{
  char *v7; // rcx
  __int64 Property; // rax
  signed __int32 v9; // eax
  unsigned int v10; // ebx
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
    Property = PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<bool>((__int64)v7, a2);
    *(_QWORD *)Property = *(_QWORD *)a4;
    *(_DWORD *)(Property + 8) = a4[2];
    v9 = CPropertySet::PropertyUpdated(this, a2, 2, a4);
    v10 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x19Fu, 0LL);
    }
    else
    {
      return 0;
    }
  }
  else
  {
LABEL_7:
    v10 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x198u, 0LL);
  }
  return v10;
}
