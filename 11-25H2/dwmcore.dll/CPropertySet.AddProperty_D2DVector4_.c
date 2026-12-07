/*
 * XREFs of ??$AddProperty@UD2DVector4@@@CPropertySet@@AEAAJIIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBUD2DVector4@@@Z
 * Callers:
 *     ??$AddOrUpdateProperty@UD2DVector4@@@CPropertySet@@AEAAJPEBUtagMILCMD_PROPERTYSET_SETPROPERTYVALUE@@PEBUD2DVector4@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@UPropertyInfo@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@$0A@@@QEAAJPEFBUPropertyInfo@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@I@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropertyUpdated@CPropertySet@@AEAAJIIPEBX@Z
 *     ?RemoveAt@?$DynArray@UPropertyInfo@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@$0A@@@QEAAJI@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::AddProperty<D2DVector4>(CPropertySet *this, unsigned int a2, int a3, int a4, int *a5)
{
  __int64 *v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r14
  unsigned int v9; // ebp
  signed __int32 v11; // ebx
  int *v13; // r9
  signed __int32 v14; // eax
  unsigned int v15; // [rsp+20h] [rbp-38h]
  void *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v5 = (__int64 *)((char *)this + 88);
  v6 = a2;
  v7 = *((unsigned int *)this + 36);
  v9 = *((_DWORD *)this + 28);
  if ( (v7 & 0xE0000000) != 0 )
  {
    v11 = -2147483637;
    goto LABEL_5;
  }
  LODWORD(v17) = a4;
  HIDWORD(v17) = v7 & 0x1FFFFFFF;
  v11 = DynArray<PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::PropertyInfo,0>::AddMultipleAndSet(
          (__int64)v5,
          &v17);
  if ( v11 < 0 )
  {
LABEL_5:
    v15 = 367;
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v15, 0LL);
    return (unsigned int)v11;
  }
  v11 = DynArrayImpl<0>::Grow((__int64)(v5 + 4), 1u, 16, 1, 0LL);
  if ( v11 < 0 )
  {
    DynArray<PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::PropertyInfo,0>::RemoveAt(v5, v9);
    goto LABEL_5;
  }
  *((_DWORD *)v5 + 14) += 16;
  v13 = a5;
  *(_OWORD *)(v7 + v5[4]) = *(_OWORD *)a5;
  if ( (unsigned int)v6 >= *((_DWORD *)v5 + 6) )
  {
    ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( v9 != (_DWORD)v6 || (*(_DWORD *)(*v5 + 8 * v6 + 4) & 0x1FFFFFFF) != a3 )
  {
    v11 = -2003303421;
    v15 = 374;
    goto LABEL_6;
  }
  v14 = CPropertySet::PropertyUpdated(this, v6, 1, v13);
  v11 = v14;
  if ( v14 >= 0 )
  {
    return 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x17Au, 0LL);
  }
  return (unsigned int)v11;
}
