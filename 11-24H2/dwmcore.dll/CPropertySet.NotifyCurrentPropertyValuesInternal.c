/*
 * XREFs of ?NotifyCurrentPropertyValuesInternal@CPropertySet@@IEAAJI@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CPropertySet@@MEBAJI@Z
 * Callees:
 *     ?GetDataType@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA?AW4DCOMPOSITION_EXPRESSION_TYPE@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 */

__int64 __fastcall CPropertySet::NotifyCurrentPropertyValuesInternal(CPropertySet *this, unsigned int a2)
{
  unsigned int v4; // edi
  int DataType; // eax
  signed __int32 v6; // eax

  v4 = 0;
  while ( a2 )
  {
    if ( (a2 & 1) != 0 && v4 < *((_DWORD *)this + 28) )
    {
      DataType = PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::GetDataType((__int64)this + 88, v4);
      v6 = CPropertySet::NotifyPropertyValue((__int64)this, v4, DataType);
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x20Bu, 0LL);
        return 0LL;
      }
    }
    a2 >>= 1;
    ++v4;
  }
  return 0LL;
}
