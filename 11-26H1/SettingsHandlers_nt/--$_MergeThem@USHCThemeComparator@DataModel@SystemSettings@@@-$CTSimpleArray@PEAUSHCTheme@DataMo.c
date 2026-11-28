/*
 * XREFs of ??$_MergeThem@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x180062DB8
 * Callers:
 *     ??$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@?$CTSimpleArray@PEAUSHCTheme@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSHCTheme@DataModel@SystemSettings@@@@@@QEAAXAEBUSHCThemeComparator@DataModel@SystemSettings@@_K1@Z @ 0x180062CF0 (--$_MergeSort@USHCThemeComparator@DataModel@SystemSettings@@@-$CTSimpleArray@PEAUSHCTheme@DataMo.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z @ 0x18006422C (-Compare@SHCThemeComparator@DataModel@SystemSettings@@QEBAHPEAUSHCTheme@23@0@Z.c)
 */

char *__fastcall CTSimpleArray<SystemSettings::DataModel::SHCTheme *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::SHCTheme *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::SHCTheme *>>::_MergeThem<SystemSettings::DataModel::SHCThemeComparator>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r13
  char *v6; // rdi
  SystemSettings::DataModel::SHCThemeComparator *v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // r15
  __int64 v10; // rbx
  __int64 v11; // r12
  char *result; // rax
  struct SystemSettings::DataModel::SHCTheme **v13; // [rsp+60h] [rbp+8h]
  char v14; // [rsp+68h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v6, 8 * (a4 >> 1));
  v8 = 0LL;
  v9 = v5;
  v10 = 0LL;
  v14 = 0;
  do
  {
    v11 = 8 * v8;
    v13 = (struct SystemSettings::DataModel::SHCTheme **)&v6[8 * v9];
    if ( (int)SystemSettings::DataModel::SHCThemeComparator::Compare(
                v7,
                *(struct SystemSettings::DataModel::SHCTheme **)(8 * v8 + *(_QWORD *)(a1 + 16)),
                *v13) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v8;
      v7 = *(SystemSettings::DataModel::SHCThemeComparator **)&result[v11];
      *(_QWORD *)&v6[8 * v10] = v7;
      if ( v8 == v5 )
        return result;
    }
    else
    {
      ++v9;
      *(_QWORD *)&v6[8 * v10] = *v13;
      result = (char *)a4;
      if ( v9 == a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v10 + 8], (const void *)(v11 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v10 + 1)));
        v14 = 1;
      }
    }
    ++v10;
  }
  while ( !v14 );
  return result;
}
