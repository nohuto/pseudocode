/*
 * XREFs of ?NotifyPropertyValue@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ??$UpdateProperty@M@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBM@Z
 *     ??$UpdateProperty@UD2D_MATRIX_3X2_F@@@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?NotifyCurrentPropertyValuesInternal@CPropertySet@@IEAAJI@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJUDCOMPOSITION_PROPERTY_ID@@IPEBX@Z
 *     ?SetProperty@CPropertySet@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ??$GetPropertyValue@UD2DQuaternion@@@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAAPEAUD2DQuaternion@@UDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMatrix3x2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ?NotifyMatrix4x4PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DMatrix@@@Z
 *     ?NotifyScalarPropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@M@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector2@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector3@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector4@@@Z
 */

__int64 __fastcall CPropertySet::NotifyPropertyValue(unsigned int *a1, unsigned int a2, int a3)
{
  float *Property; // rax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  __int128 *v9; // rax
  signed __int32 v10; // eax
  __int128 *v11; // rax
  signed __int32 v12; // eax
  __int128 *v13; // rax
  signed __int32 v14; // eax
  struct D2D_VECTOR_3F *v15; // rax
  signed __int32 v16; // eax
  __int64 *v17; // rax
  signed __int32 v18; // eax

  switch ( a3 )
  {
    case 18:
      Property = (float *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                            (__int64)(a1 + 22),
                            a2);
      v6 = CPropertyChangeResource::NotifyScalarPropertyChanged((__int64)a1, a2, *Property);
      v7 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x231u, 0LL);
        return v7;
      }
      break;
    case 104:
      v9 = (__int128 *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                         (__int64)(a1 + 22),
                         a2);
      v10 = CPropertyChangeResource::NotifyMatrix3x2PropertyChanged((__int64)a1, a2, v9);
      v7 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x241u, 0LL);
        return v7;
      }
      break;
    case 35:
      v17 = (__int64 *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                         (__int64)(a1 + 22),
                         a2);
      v18 = CPropertyChangeResource::NotifyVector2PropertyChanged((__int64)a1, a2, v17);
      v7 = v18;
      if ( v18 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x234u, 0LL);
        return v7;
      }
      break;
    case 52:
      v15 = (struct D2D_VECTOR_3F *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                                      (__int64)(a1 + 22),
                                      a2);
      v16 = CPropertyChangeResource::NotifyVector3PropertyChanged((__int64)a1, a2, v15);
      v7 = v16;
      if ( v16 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x237u, 0LL);
        return v7;
      }
      break;
    case 69:
      v13 = (__int128 *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                          (__int64)(a1 + 22),
                          a2);
      v14 = CPropertyChangeResource::NotifyVector4PropertyChanged(a1, a2, v13);
      v7 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x23Au, 0LL);
        return v7;
      }
      break;
    case 265:
      v11 = (__int128 *)PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetPropertyValue<D2DQuaternion>(
                          (__int64)(a1 + 22),
                          a2);
      v12 = CPropertyChangeResource::NotifyMatrix4x4PropertyChanged((__int64)a1, a2, v11);
      v7 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x244u, 0LL);
        return v7;
      }
      break;
  }
  return 0;
}
