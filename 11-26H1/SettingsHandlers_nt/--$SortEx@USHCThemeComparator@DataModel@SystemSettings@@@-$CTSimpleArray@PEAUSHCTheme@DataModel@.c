/*
 * XREFs of ??$SortEx@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAJAEBUSHCThemeComparator@DataModel@SystemSettings@@@Z @ 0x180062C4C
 * Callers:
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x180067BEC (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022548 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180023788 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x180062CF0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 */

__int64 __fastcall CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::SortEx<SystemSettings::DataModel::SHCThemeComparator>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  LPVOID *v6; // rsi
  __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    v10 = 0LL;
    v3 = ULongLongMult(v4 >> 1, 8uLL, &v10);
    if ( v3 >= 0 )
      v3 = CTCoAllocPolicy::Realloc(v8, v7, 0LL, v10, (void **)(a1 + 16));
    if ( v3 >= 0 )
    {
      CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::_MergeSort<SystemSettings::DataModel::SHCThemeComparator>(
        a1,
        a2,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v6);
      *v6 = 0LL;
    }
  }
  return (unsigned int)v3;
}
