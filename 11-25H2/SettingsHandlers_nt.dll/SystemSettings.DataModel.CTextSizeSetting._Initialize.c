/*
 * XREFs of ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::_Initialize(
        SystemSettings::DataModel::CTextSizeSetting *this,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned int i; // ebx
  __int64 v5; // rdx
  unsigned int *v6; // rdx

  for ( i = 100; i <= 0xC8; i += 10 )
  {
    v5 = *((_QWORD *)this + 28);
    if ( v5 != *((_QWORD *)this + 30)
      || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                (_QWORD *)this + 27,
                v5 + 1,
                a3) >= 0 )
    {
      v6 = (unsigned int *)(*((_QWORD *)this + 27) + 4 * (*((_QWORD *)this + 28))++);
      if ( v6 )
      {
        *v6 = i;
      }
    }
  }
  return 0LL;
}
